"""VLEO density along an idealized 300-km circular orbit using NRLMSISE-00.

Install: pip install nrlmsise00 numpy matplotlib
Run: python vleo_nrlmsise00.py

Orbit inclination/RAAN/phase and date below are demonstration assumptions,
not determined by Thermal Desktop.

For backtesting, this website: https://celestrak.org/SpaceData/ provides necessary values.
"""
from datetime import datetime, timedelta, timezone
import csv
import os
import numpy as np
import matplotlib.pyplot as plt
from nrlmsise00 import msise_model

# Values from Thermal Desktop Basic Orbit
EARTH_RADIUS_KM = 6378.14
EARTH_MU_KM3_S2 = 398601.0
SIDEREAL_PERIOD_S = 86164.1
ALTITUDE_KM = 300.0
TD_PERIOD_S = 5431.18

# DEMONSTRATION assumptions; set these to match the actual spacecraft ground track.
START_UTC = datetime(2026, 10, 20, 12, 0, tzinfo=timezone.utc)

INCLINATION_DEG = 0.0
#Inclination = steepness of orbit relative to equator, 
#0-90 prograde, traveling eastward with earth's orbit
#90 polar, passes directly over north and south poles
#90-180 retrogarde, traveling westward against earth's orbit
RAAN_DEG = 0.0
#RAAN - right ascension of the ascending node
#the rotation of the orbit around Earth's polar axis


ARGUMENT_OF_LATITUDE_DEG = 0.0
GREENWICH_ANGLE_AT_START_DEG = 0.0  # placeholder; not actual Greenwich sidereal angle
STEP_S = 60.0

# Assumed quiet-to-moderate space weather, NOT observations on START_UTC.
F107_PREVIOUS_DAY = 120.0
F107_81_DAY_AVERAGE = 120.0
AP_DAILY = 4.0


def orbit_position(t_s, orbital_period_s):
    """Simple inclined circular orbit -> approximate Earth-fixed spherical lat/lon."""
    inc = np.deg2rad(INCLINATION_DEG)
    node = np.deg2rad(RAAN_DEG)
    u = np.deg2rad(ARGUMENT_OF_LATITUDE_DEG) + 2 * np.pi * t_s / orbital_period_s
    # Unit radial vector in Earth-centred inertial axes
    x = np.cos(node) * np.cos(u) - np.sin(node) * np.sin(u) * np.cos(inc)
    y = np.sin(node) * np.cos(u) + np.cos(node) * np.sin(u) * np.cos(inc)
    z = np.sin(u) * np.sin(inc)
    lat = np.rad2deg(np.arcsin(np.clip(z, -1, 1)))
    theta = np.deg2rad(GREENWICH_ANGLE_AT_START_DEG) + 2 * np.pi * t_s / SIDEREAL_PERIOD_S
    lon = (np.rad2deg(np.arctan2(y, x) - theta) + 180) % 360 - 180
    return lat, lon

def orbit_velocity(t_s, orbital_period_s):
    """Position and atmosphere-relative velocity in ECI coordinates."""

    inc = np.deg2rad(INCLINATION_DEG)
    node = np.deg2rad(RAAN_DEG)
    u = (
        np.deg2rad(ARGUMENT_OF_LATITUDE_DEG)
        + 2 * np.pi * t_s / orbital_period_s
    )

    r_m = (EARTH_RADIUS_KM + ALTITUDE_KM) * 1000
    mu = EARTH_MU_KM3_S2 * 1e9

    # Inertial orbital position
    r_hat = np.array([
        np.cos(node) * np.cos(u)
        - np.sin(node) * np.sin(u) * np.cos(inc),

        np.sin(node) * np.cos(u)
        + np.cos(node) * np.sin(u) * np.cos(inc),

        np.sin(u) * np.sin(inc)
    ])

    position = r_m * r_hat

    # Inertial orbital velocity direction
    v_hat = np.array([
        -np.cos(node) * np.sin(u)
        - np.sin(node) * np.cos(u) * np.cos(inc),

        -np.sin(node) * np.sin(u)
        + np.cos(node) * np.cos(u) * np.cos(inc),

        np.cos(u) * np.sin(inc)
    ])

    orbital_speed = np.sqrt(mu / r_m)
    v_orbit = orbital_speed * v_hat

    # Atmospheric co-rotation with Earth
    omega = np.array([
        0.0,
        0.0,
        2 * np.pi / SIDEREAL_PERIOD_S
    ])

    v_atmosphere = np.cross(omega, position)

    # Velocity relative to the atmosphere
    v_relative = v_orbit - v_atmosphere

    speed = np.linalg.norm(v_relative)
    direction = v_relative / speed

    return direction, speed

def main():
    orbital_radius_km = EARTH_RADIUS_KM + ALTITUDE_KM
    calculated_period_s = 2 * np.pi * np.sqrt(orbital_radius_km**3 / EARTH_MU_KM3_S2)
    print(f"Calculated orbital period: {calculated_period_s:.2f} s")
    print(f"Thermal Desktop period:   {TD_PERIOD_S:.2f} s")
    times = np.arange(0, TD_PERIOD_S, STEP_S)
    times = np.append(times, TD_PERIOD_S)
    rows = []
    for seconds in times:
        date_utc = START_UTC + timedelta(seconds=float(seconds))
        lat, lon = orbit_position(seconds, TD_PERIOD_S)
        densities, temperatures = msise_model(
            date_utc.replace(tzinfo=None),
            ALTITUDE_KM,
            float(lat),
            float(lon),
            F107_81_DAY_AVERAGE,
            F107_PREVIOUS_DAY,
            AP_DAILY,
            method="gtd7d"
        )
        rho_kg_m3 = densities[5] * 1000.0

        direction, speed = orbit_velocity(seconds, TD_PERIOD_S)

        rows.append((seconds, date_utc.isoformat(), ALTITUDE_KM, lat, lon, rho_kg_m3, direction[0], direction[1], direction[2], speed))

    csv_name = "vleo_density_300km.csv"
    with open(csv_name, "w", newline="") as f:
        writer = csv.writer(f)
        writer.writerow(["seconds", "utc", "altitude_km", "latitude_deg", "longitude_deg", "density_kg_m3", "vx", "vy", "vz", "speed_m_s"])
        writer.writerows(rows)

    seconds = np.array([r[0] for r in rows])
    densities = np.array([r[5] for r in rows])
    plt.plot(seconds / 60, densities)
    plt.xlabel("Time since orbit start (min)")
    plt.ylabel("Atmospheric density (kg/m³)")
    plt.title("NRLMSISE-00 density along an assumed 300-km orbit")
    plt.grid(True)
    plt.tight_layout()
    plt.ticklabel_format(axis='y', style='sci', scilimits=(0, 0))
    plt.savefig("vleo_density_300km.png", dpi=170)
    plt.show()
    print(f"Density range: {densities.min():.3e} to {densities.max():.3e} kg/m³")
    print(f"Saved {csv_name} and vleo_density_300km.png")
    import os
    print("CSV location:", os.path.abspath("vleo_density_300km.csv"))


if __name__ == "__main__":
    main()

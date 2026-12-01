HEADER OPTIONS
C    SINDA Data generated with Thermal Desktop 25.1 SP1
C    Installed Sinda: Sinda 25.1 patch level 1
C    Generated on Wed Oct 21 22:42:22 2026
C    From file: FMH_TEST.dwg
C    Case Set: Case Set 0
C    TDUNITS,   Energy     = J
C    TDUNITS,   Time       = s
C    TDUNITS,   Temp       = K
C    TDUNITS,   Mass       = kg
C    TDUNITS,   Length     = m
C    TDUNITS,   Orbit      = km
C    TDUNITS,   Pressure   = Pa
C    TDUNITS,   Force      = N
C    TDUNITS,   Angle      = Degrees
C    TDUNITS,   Volt       = volt
C    TDUNITS,   Current    = amp
C    DWG name:      FMH_TEST.dwg
C    Thermophysical Property Database: TdThermo.tdp
C    Optical Property Database:        RcOptics.rco
C    Computer name: WINSTONG14
C    User name:     flami
C    Symbol Names, Evaluated values, Input Strings, Comments
C    hrBetaAngle          0.            0
C    hrEccen              0.            0
C    hrIllum              0.            0
C    hrMeanAnom           360.          360
C    hrPeriod             5431.18       5431.18              Always in current user units. If programming, use hrPeri...
C    hrPeriodSec          5431.18       5431.18
C    hrPlanetX            0.            0
C    hrPlanetY            0.            0
C    hrPlanetZ            1.            1
C    hrPos                14.           14
C    hrShadowEntry        107.2415      1.072415093995e+02  
C    hrShadowExit         252.7585      2.527584906007e+02  
C    hrSpeed              7.72576       7.72576
C    hrSubSolarMeanAnom   6.113030e-12  6.11303e-12          -180 to 180
C    hrSubSolarTrueAnom   6.113030e-12  6.11303e-12          -180 to 180
C    hrSunX               2.126306e-13  2.126305939706e-13  
C    hrSunY               0.            0
C    hrSunZ               -1.           -1
C    hrTime               5431.18       5431.18              Always in current user units. If programming, use hrTime...
C    hrTimeSec            5431.18       5431.18
C    hrTimeShadowEntry    1617.91       1617.91
C    hrTimeShadowEntrySec 1617.91       1617.91
C    hrTimeShadowExit     3813.27       3813.27
C    hrTimeShadowExitSec  3813.27       3813.27
C    hrTrueAnom           360.          360
C    hrVelocityX          1.            1
C    hrVelocityY          0.            0
C    hrVelocityZ          0.            0
C
HEADER REGISTER DATA
      INT:TD_THERMAL_TIME_STEP = 0 $ Fortran Array - 1 Arrays
HEADER OUTPUT CALLS, GLOBAL
C Case Set Prop Generated Code

      CALL TPRINT('ALL')
      IF(NSOL .GT. 1 .OR. LOOPCT .GT. 0 ) CALL SAVE('ALL',0)

HEADER OUTPUT CALLS, GLOBAL_INIT
F      CALL THERMALTSM(UDCA(TD_THERMAL_TIME_STEP)%CA)


HEADER NODE DATA, MAIN
            1,    293.15,    0.672
            2,    293.15,    1.344
            3,    293.15,    1.344
            4,    293.15,    0.672
            5,    293.15,    1.344
            6,    293.15,    2.688
            7,    293.15,    2.688
            8,    293.15,    1.344
            9,    293.15,    1.344
            10,    293.15,    2.688
            11,    293.15,    2.688
            12,    293.15,    1.344
            13,    293.15,    0.672
            14,    293.15,    1.344
            15,    293.15,    1.344
            16,    293.15,    0.672
HEADER CONDUCTOR DATA, MAIN
            1,    MAIN.1,    MAIN.2,    0.0835
            2,    MAIN.1,    MAIN.5,    0.0835
            3,    MAIN.2,    MAIN.3,    0.0835
            4,    MAIN.2,    MAIN.6,    0.167
            5,    MAIN.3,    MAIN.4,    0.0835
            6,    MAIN.3,    MAIN.7,    0.167
            7,    MAIN.4,    MAIN.8,    0.0835
            8,    MAIN.5,    MAIN.6,    0.167
            9,    MAIN.5,    MAIN.9,    0.0835
            10,    MAIN.6,    MAIN.7,    0.167
            11,    MAIN.6,    MAIN.10,    0.167
            12,    MAIN.7,    MAIN.8,    0.167
            13,    MAIN.7,    MAIN.11,    0.167
            14,    MAIN.8,    MAIN.12,    0.0835
            15,    MAIN.9,    MAIN.10,    0.167
            16,    MAIN.9,    MAIN.13,    0.0835
            17,    MAIN.10,    MAIN.11,    0.167
            18,    MAIN.10,    MAIN.14,    0.167
            19,    MAIN.11,    MAIN.12,    0.167
            20,    MAIN.11,    MAIN.15,    0.167
            21,    MAIN.12,    MAIN.16,    0.0835
            22,    MAIN.13,    MAIN.14,    0.0835
            23,    MAIN.14,    MAIN.15,    0.0835
            24,    MAIN.15,    MAIN.16,    0.0835
HEADER NODE DATA, SPACE
            -1,    2.73,    -1.0
HEADER SUBROUTINE
      SUBROUTINE TDHTR
C     This routine is to hold heaters at their midpoint temps
C     for steady state solutions.
      RETURN
      END
      SUBROUTINE TDREL
C     This routine is to release heaters for transient runs
C     for steady state solutions.
F     RETURN
F     END
F     SUBROUTINE TDHTOT
C     This routine prints out heater ontime and cycle summaries
F     RETURN
F     END
F     SUBROUTINE TDHTRST
C     This routine resets heater statistics
F     RETURN
F     END
F     SUBROUTINE TDPREBL
C     This routine executes logic before the build statement
M     CALL COMMON
F     RETURN
F     END
F     SUBROUTINE TDPOSTBL
C     This routine executes logic after the build statement
M     CALL COMMON
F     RETURN
F     END
F     SUBROUTINE TDPOSTSL
C     This routine executes logic after the solution
M     CALL COMMON
F     RETURN
F     END
F     SUBROUTINE UDAINIT
C     This routine initializes all of the User Defined Arrays
F     USE RCONV_MOD
M     CALL COMMON
F     ACCELCON = 1.000000
F     CALL SINDA_OMP_THREADS(8)
F      TD_THERMAL_TIME_STEP = ALLOCUAC('TD_THERMAL_TIME_STEP',1,'',132)
M      UDCA(TD_THERMAL_TIME_STEP)%CA = '                                                        '//
F    .'                                                                            '
F     RETURN
F     END
F     SUBROUTINE BASEPLOT
      CALL COMMON
F     RETURN
F     END

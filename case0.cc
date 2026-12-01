HEADER OPTIONS
C    SINDA Data generated with Thermal Desktop 25.1 SP1
C    Installed Sinda: Sinda 25.1 patch level 1
C    Generated on Tue Dec  1 09:18:05 2026
C    From file: VLEO Aerodynamic Bus Environment Model_recover.dwg
C    Case Set: Case Set No Keplerian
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
C    DWG name:      VLEO Aerodynamic Bus Environment Model_recover.dwg
C    Thermophysical Property Database: TdThermo.tdp
C    Optical Property Database:        RcOptics.rco
C    Computer name: WINSTONG14
C    User name:     flami
C    Symbol Names, Evaluated values, Input Strings, Comments
C    hrBetaAngle          0.            0
C    hrEccen              0.            0
C    hrIllum              0.            0
C    hrMeanAnom           0.            0
C    hrPeriod             5309.64       5309.64              Always in current user units. If programming, use hrPeri...
C    hrPeriodSec          5309.64       5309.64
C    hrPlanetX            -0.603418     -0.603418
C    hrPlanetY            -0.797425     -0.797425
C    hrPlanetZ            0.            0
C    hrPos                13.           13
C    hrShadowEntry        111.9846      1.119845819092e+02  
C    hrShadowExit         248.0154      2.480154180909e+02  
C    hrSpeed              0.            0
C    hrSubSolarMeanAnom   6.113030e-12  6.11303e-12          -180 to 180
C    hrSubSolarTrueAnom   6.113030e-12  6.11303e-12          -180 to 180
C    hrSunX               -0.892993     -0.892993
C    hrSunY               -0.41295      -0.41295
C    hrSunZ               -0.1789852    -1.789851800283e-01 
C    hrTime               780.          780                  Always in current user units. If programming, use hrTime...
C    hrTimeSec            780.          780
C    hrTimeShadowEntry    1651.66       1651.66
C    hrTimeShadowEntrySec 1651.66       1651.66
C    hrTimeShadowExit     3657.98       3657.98
C    hrTimeShadowExitSec  3657.98       3657.98
C    hrTrueAnom           0.            0
C    hrVelocityX          -0.797425     -0.797425
C    hrVelocityY          0.603418      0.603418
C    hrVelocityZ          0.            0
C
HEADER REGISTER DATA
      INT:TD_THERMAL_TIME_STEP = 0 $ Fortran Array - 1 Arrays
HEADER OUTPUT CALLS, GLOBAL
C Case Set Prop Generated Code

      CALL TPRINT('ALL')
      IF(NSOL .GT. 1 ) THEN
          IF(TIMEN .GE. TIMEND) THEN
              CALL SAVE('ALL',0)
          ELSE
              CALL SAVE('TR',0)
          ENDIF
      ELSE IF( LOOPCT .GT. 0 ) THEN
          CALL SAVE('ALL',0)
      ENDIF

HEADER OUTPUT CALLS, GLOBAL_INIT
F      CALL THERMALTSM(UDCA(TD_THERMAL_TIME_STEP)%CA)


HEADER NODE DATA, MAIN
            1,    293.15,    4275.079
            2,    293.15,    27918.89
            3,    293.15,    27918.89
            4,    293.15,    27918.89
            5,    293.15,    8550.159
            6,    293.15,    8550.159
            7,    293.15,    8550.159
            9,    293.15,    17100.32
            10,    293.15,    55837.77
            11,    293.15,    17100.32
            12,    293.15,    8169.959
            13,    293.15,    25650.48
            14,    293.15,    25650.48
            15,    293.15,    25650.48
            16,    293.15,    25650.48
            17,    293.15,    8169.959
            18,    293.15,    16031.55
            19,    293.15,    16031.55
            20,    293.15,    16031.55
            21,    293.15,    16031.55
            22,    293.15,    11115.83
            23,    293.15,    11115.83
            24,    293.15,    11115.83
            25,    293.15,    11115.83
            26,    293.15,    11115.83
            27,    293.15,    11115.83
            28,    293.15,    11115.83
            29,    293.15,    11115.83
            30,    293.15,    55837.77
            31,    293.15,    13419.24
            32,    293.15,    13419.24
            33,    293.15,    13419.24
            34,    293.15,    13419.24
            35,    293.15,    13419.24
            36,    293.15,    13419.24
            37,    293.15,    13419.24
            38,    293.15,    13419.24
            39,    293.15,    13419.24
            41,    293.15,    15378.84
            42,    293.15,    15378.84
            43,    293.15,    15378.84
            44,    293.15,    15378.84
            45,    293.15,    15378.84
            46,    293.15,    15378.84
            47,    293.15,    15378.84
            48,    293.15,    15378.84
            49,    293.15,    15378.84
            50,    293.15,    55837.77
            51,    293.15,    17114.54
            52,    293.15,    17114.54
            53,    293.15,    17114.54
            54,    293.15,    17114.54
            55,    293.15,    17114.54
            56,    293.15,    17114.54
            57,    293.15,    17114.54
            58,    293.15,    17114.54
            59,    293.15,    17114.54
            60,    293.15,    27918.89
            61,    293.15,    18689.27
            62,    293.15,    18689.27
            63,    293.15,    18689.27
            64,    293.15,    18689.27
            65,    293.15,    18689.27
            66,    293.15,    18689.27
            67,    293.15,    18689.27
            68,    293.15,    18689.27
            69,    293.15,    18689.27
            71,    293.15,    20141.
            72,    293.15,    20141.
            73,    293.15,    20141.
            74,    293.15,    20141.
            75,    293.15,    20141.
            76,    293.15,    20141.
            77,    293.15,    20141.
            78,    293.15,    20141.
            79,    293.15,    20141.
            81,    293.15,    21494.75
            82,    293.15,    21494.75
            83,    293.15,    21494.75
            84,    293.15,    21494.75
            85,    293.15,    21494.75
            86,    293.15,    21494.75
            87,    293.15,    21494.75
            88,    293.15,    21494.75
            89,    293.15,    21494.75
            91,    293.15,    11229.35
            92,    293.15,    11229.35
            93,    293.15,    11229.35
            94,    293.15,    11229.35
            95,    293.15,    11229.35
            96,    293.15,    11229.35
            97,    293.15,    11229.35
            98,    293.15,    11229.35
            99,    293.15,    11229.35
            100,    293.15,    27918.89
            101,    293.15,    22414.33
            102,    293.15,    55837.77
            103,    293.15,    8169.959
            104,    293.15,    55837.77
            105,    293.15,    55837.77
            106,    293.15,    8169.959
            107,    293.15,    17100.32
            108,    293.15,    55837.77
            109,    293.15,    8169.959
            110,    293.15,    17100.32
            111,    293.15,    55837.77
            112,    293.15,    8169.959
            113,    293.15,    8169.959
            114,    293.15,    55837.77
            115,    293.15,    55837.77
            116,    293.15,    8169.959
            117,    293.15,    55837.77
            118,    293.15,    8169.959
            119,    293.15,    55837.77
            120,    293.15,    55837.77
            121,    293.15,    11115.83
            122,    293.15,    55837.77
            123,    293.15,    55837.77
            124,    293.15,    55837.77
            125,    293.15,    55837.77
            126,    293.15,    55837.77
            127,    293.15,    55837.77
            128,    293.15,    55837.77
            129,    293.15,    55837.77
            130,    293.15,    55837.77
            131,    293.15,    55837.77
            132,    293.15,    55837.77
            133,    293.15,    55837.77
            134,    293.15,    55837.77
            135,    293.15,    55837.77
            136,    293.15,    55837.77
            137,    293.15,    55837.77
            138,    293.15,    55837.77
            139,    293.15,    55837.77
            140,    293.15,    55837.77
            141,    293.15,    55837.77
            142,    293.15,    55837.77
            143,    293.15,    55837.77
            144,    293.15,    55837.77
            145,    293.15,    27918.89
            146,    293.15,    55837.77
            147,    293.15,    55837.77
            148,    293.15,    55837.77
            149,    293.15,    55837.77
            150,    293.15,    55837.77
            151,    293.15,    27918.89
            152,    293.15,    27918.89
            153,    293.15,    27918.89
            154,    293.15,    27918.89
            155,    293.15,    27918.89
            156,    293.15,    27918.89
            157,    293.15,    27918.89
            158,    293.15,    27918.89
            159,    293.15,    55837.77
            160,    293.15,    8550.159
HEADER CONDUCTOR DATA, MAIN
            1,    MAIN.1,    MAIN.5,    0.1311615
            2,    MAIN.1,    MAIN.6,    0.1311615
            3,    MAIN.1,    MAIN.7,    0.1311615
            4,    MAIN.1,    MAIN.160,    0.1311615
            5,    MAIN.2,    MAIN.3,    0.06644719
            6,    MAIN.2,    MAIN.10,    0.2098584
C Contact - Edge Contactor[MAIN][0]::377
            7,    MAIN.2,    MAIN.18,    1.884956
            8,    MAIN.2,    MAIN.19,    3.769911
C Contact - Edge Contactor[MAIN][0]::378
            9,    MAIN.2,    MAIN.94,    3.769911
            10,    MAIN.2,    MAIN.95,    1.615676
            11,    MAIN.2,    MAIN.100,    0.06644719
            12,    MAIN.3,    MAIN.4,    0.06644719
C Contact - Edge Contactor[MAIN][0]::377
            13,    MAIN.3,    MAIN.19,    4.712389
C Contact - Edge Contactor[MAIN][0]::378
            14,    MAIN.3,    MAIN.92,    1.077117
            15,    MAIN.3,    MAIN.93,    3.769911
            16,    MAIN.3,    MAIN.94,    0.5385587
            17,    MAIN.3,    MAIN.102,    0.2098584
C Contact - Edge Contactor[MAIN][0]::377
            18,    MAIN.4,    MAIN.19,    0.9424778
            19,    MAIN.4,    MAIN.20,    4.712389
C Contact - Edge Contactor[MAIN][0]::378
            20,    MAIN.4,    MAIN.91,    2.154235
            21,    MAIN.4,    MAIN.92,    3.231352
            22,    MAIN.4,    MAIN.104,    0.2098584
            23,    MAIN.4,    MAIN.145,    0.06644719
            24,    MAIN.5,    MAIN.7,    0.1063155
            25,    MAIN.5,    MAIN.107,    0.3784521
            26,    MAIN.5,    MAIN.160,    0.1063155
            27,    MAIN.6,    MAIN.7,    0.1063155
            28,    MAIN.6,    MAIN.11,    0.3784521
            29,    MAIN.6,    MAIN.160,    0.1063155
            30,    MAIN.7,    MAIN.9,    0.3784521
            31,    MAIN.9,    MAIN.11,    0.05315775
            32,    MAIN.9,    MAIN.14,    0.6469681
            33,    MAIN.9,    MAIN.107,    0.05315775
            34,    MAIN.10,    MAIN.102,    0.1328944
            35,    MAIN.10,    MAIN.115,    0.2098584
            36,    MAIN.10,    MAIN.159,    0.1328944
            37,    MAIN.11,    MAIN.13,    0.6469681
            38,    MAIN.11,    MAIN.110,    0.05315775
            39,    MAIN.12,    MAIN.22,    0.1203521
            40,    MAIN.12,    MAIN.101,    0.05268879
            41,    MAIN.12,    MAIN.103,    0.2937454
            42,    MAIN.12,    MAIN.106,    0.2937454
            43,    MAIN.13,    MAIN.14,    0.0354385
            44,    MAIN.13,    MAIN.16,    0.0354385
            45,    MAIN.13,    MAIN.18,    0.9118504
            46,    MAIN.14,    MAIN.15,    0.0354385
            47,    MAIN.14,    MAIN.19,    0.9118504
            48,    MAIN.15,    MAIN.16,    0.0354385
            49,    MAIN.15,    MAIN.20,    0.9118504
            50,    MAIN.15,    MAIN.107,    0.6469681
            51,    MAIN.16,    MAIN.21,    0.9118504
            52,    MAIN.16,    MAIN.110,    0.6469681
            53,    MAIN.17,    MAIN.27,    0.1203521
            54,    MAIN.17,    MAIN.101,    0.05268879
            55,    MAIN.17,    MAIN.113,    0.2937454
            56,    MAIN.17,    MAIN.116,    0.2937454
            57,    MAIN.18,    MAIN.19,    0.0141754
            58,    MAIN.18,    MAIN.21,    0.0141754
C Contact - Edge Contactor[MAIN][0]::377
            59,    MAIN.18,    MAIN.100,    5.654867
            60,    MAIN.18,    MAIN.158,    1.884956
            61,    MAIN.19,    MAIN.20,    0.0141754
            62,    MAIN.20,    MAIN.21,    0.0141754
C Contact - Edge Contactor[MAIN][0]::377
            63,    MAIN.20,    MAIN.145,    4.712389
            64,    MAIN.21,    MAIN.145,    0.9424778
            65,    MAIN.21,    MAIN.154,    4.712389
            66,    MAIN.21,    MAIN.158,    3.769911
            67,    MAIN.22,    MAIN.23,    0.1974176
            68,    MAIN.22,    MAIN.32,    0.1594908
            69,    MAIN.22,    MAIN.121,    0.1974176
            70,    MAIN.23,    MAIN.24,    0.1974176
            71,    MAIN.23,    MAIN.33,    0.1594908
            72,    MAIN.23,    MAIN.106,    0.1203521
            73,    MAIN.24,    MAIN.25,    0.1974176
            74,    MAIN.24,    MAIN.34,    0.1594908
            75,    MAIN.24,    MAIN.109,    0.1203521
            76,    MAIN.25,    MAIN.26,    0.1974176
            77,    MAIN.25,    MAIN.35,    0.1594908
            78,    MAIN.25,    MAIN.112,    0.1203521
            79,    MAIN.26,    MAIN.27,    0.1974176
            80,    MAIN.26,    MAIN.36,    0.1594908
            81,    MAIN.26,    MAIN.113,    0.1203521
            82,    MAIN.27,    MAIN.28,    0.1974176
            83,    MAIN.27,    MAIN.37,    0.1594908
            84,    MAIN.28,    MAIN.29,    0.1974176
            85,    MAIN.28,    MAIN.38,    0.1594908
            86,    MAIN.28,    MAIN.116,    0.1203521
            87,    MAIN.29,    MAIN.39,    0.1594908
            88,    MAIN.29,    MAIN.118,    0.1203521
            89,    MAIN.29,    MAIN.121,    0.1974176
            90,    MAIN.30,    MAIN.122,    0.2098584
            91,    MAIN.30,    MAIN.128,    0.1328944
            92,    MAIN.30,    MAIN.129,    0.1328944
            93,    MAIN.30,    MAIN.135,    0.2098584
            94,    MAIN.31,    MAIN.32,    0.1585941
            95,    MAIN.31,    MAIN.39,    0.1585941
            96,    MAIN.31,    MAIN.41,    0.1908254
            97,    MAIN.31,    MAIN.121,    0.1594908
            98,    MAIN.32,    MAIN.33,    0.1585941
            99,    MAIN.32,    MAIN.42,    0.1908254
            100,    MAIN.33,    MAIN.34,    0.1585941
            101,    MAIN.33,    MAIN.43,    0.1908254
            102,    MAIN.34,    MAIN.35,    0.1585941
            103,    MAIN.34,    MAIN.44,    0.1908254
            104,    MAIN.35,    MAIN.36,    0.1585941
            105,    MAIN.35,    MAIN.45,    0.1908254
            106,    MAIN.36,    MAIN.37,    0.1585941
            107,    MAIN.36,    MAIN.46,    0.1908254
            108,    MAIN.37,    MAIN.38,    0.1585941
            109,    MAIN.37,    MAIN.47,    0.1908254
            110,    MAIN.38,    MAIN.39,    0.1585941
            111,    MAIN.38,    MAIN.48,    0.1908254
            112,    MAIN.39,    MAIN.49,    0.1908254
            113,    MAIN.41,    MAIN.42,    0.1362338
            114,    MAIN.41,    MAIN.49,    0.1362338
            115,    MAIN.41,    MAIN.51,    0.2177239
            116,    MAIN.42,    MAIN.43,    0.1362338
            117,    MAIN.42,    MAIN.52,    0.2177239
            118,    MAIN.43,    MAIN.44,    0.1362338
            119,    MAIN.43,    MAIN.53,    0.2177239
            120,    MAIN.44,    MAIN.45,    0.1362338
            121,    MAIN.44,    MAIN.54,    0.2177239
            122,    MAIN.45,    MAIN.46,    0.1362338
            123,    MAIN.45,    MAIN.55,    0.2177239
            124,    MAIN.46,    MAIN.47,    0.1362338
            125,    MAIN.46,    MAIN.56,    0.2177239
            126,    MAIN.47,    MAIN.48,    0.1362338
            127,    MAIN.47,    MAIN.57,    0.2177239
            128,    MAIN.48,    MAIN.49,    0.1362338
            129,    MAIN.48,    MAIN.58,    0.2177239
            130,    MAIN.49,    MAIN.59,    0.2177239
            131,    MAIN.50,    MAIN.138,    0.2098584
            132,    MAIN.50,    MAIN.144,    0.1328944
            133,    MAIN.50,    MAIN.146,    0.1328944
            134,    MAIN.50,    MAIN.152,    0.2098584
            135,    MAIN.51,    MAIN.52,    0.1212553
            136,    MAIN.51,    MAIN.59,    0.1212553
            137,    MAIN.51,    MAIN.61,    0.2416603
            138,    MAIN.52,    MAIN.53,    0.1212553
            139,    MAIN.52,    MAIN.62,    0.2416603
            140,    MAIN.53,    MAIN.54,    0.1212553
            141,    MAIN.53,    MAIN.63,    0.2416603
            142,    MAIN.54,    MAIN.55,    0.1212553
            143,    MAIN.54,    MAIN.64,    0.2416603
            144,    MAIN.55,    MAIN.56,    0.1212553
            145,    MAIN.55,    MAIN.65,    0.2416603
            146,    MAIN.56,    MAIN.57,    0.1212553
            147,    MAIN.56,    MAIN.66,    0.2416603
            148,    MAIN.57,    MAIN.58,    0.1212553
            149,    MAIN.57,    MAIN.67,    0.2416603
            150,    MAIN.58,    MAIN.59,    0.1212553
            151,    MAIN.58,    MAIN.68,    0.2416603
            152,    MAIN.59,    MAIN.69,    0.2416603
C Contact - Edge Contactor[MAIN][0]::378
            153,    MAIN.60,    MAIN.91,    2.154235
            154,    MAIN.60,    MAIN.92,    3.231352
            155,    MAIN.60,    MAIN.147,    0.2098584
            156,    MAIN.60,    MAIN.153,    0.06644719
            157,    MAIN.60,    MAIN.155,    0.06644719
            158,    MAIN.61,    MAIN.62,    0.1103278
            159,    MAIN.61,    MAIN.69,    0.1103278
            160,    MAIN.61,    MAIN.71,    0.263438
            161,    MAIN.62,    MAIN.63,    0.1103278
            162,    MAIN.62,    MAIN.72,    0.263438
            163,    MAIN.63,    MAIN.64,    0.1103278
            164,    MAIN.63,    MAIN.73,    0.263438
            165,    MAIN.64,    MAIN.65,    0.1103278
            166,    MAIN.64,    MAIN.74,    0.263438
            167,    MAIN.65,    MAIN.66,    0.1103278
            168,    MAIN.65,    MAIN.75,    0.263438
            169,    MAIN.66,    MAIN.67,    0.1103278
            170,    MAIN.66,    MAIN.76,    0.263438
            171,    MAIN.67,    MAIN.68,    0.1103278
            172,    MAIN.67,    MAIN.77,    0.263438
            173,    MAIN.68,    MAIN.69,    0.1103278
            174,    MAIN.68,    MAIN.78,    0.263438
            175,    MAIN.69,    MAIN.79,    0.263438
            176,    MAIN.71,    MAIN.72,    0.1019038
            177,    MAIN.71,    MAIN.79,    0.1019038
            178,    MAIN.71,    MAIN.81,    0.2835524
            179,    MAIN.72,    MAIN.73,    0.1019038
            180,    MAIN.72,    MAIN.82,    0.2835524
            181,    MAIN.73,    MAIN.74,    0.1019038
            182,    MAIN.73,    MAIN.83,    0.2835524
            183,    MAIN.74,    MAIN.75,    0.1019038
            184,    MAIN.74,    MAIN.84,    0.2835524
            185,    MAIN.75,    MAIN.76,    0.1019038
            186,    MAIN.75,    MAIN.85,    0.2835524
            187,    MAIN.76,    MAIN.77,    0.1019038
            188,    MAIN.76,    MAIN.86,    0.2835524
            189,    MAIN.77,    MAIN.78,    0.1019038
            190,    MAIN.77,    MAIN.87,    0.2835524
            191,    MAIN.78,    MAIN.79,    0.1019038
            192,    MAIN.78,    MAIN.88,    0.2835524
            193,    MAIN.79,    MAIN.89,    0.2835524
            194,    MAIN.81,    MAIN.82,    0.09515393
            195,    MAIN.81,    MAIN.89,    0.09515393
            196,    MAIN.81,    MAIN.91,    0.3023343
            197,    MAIN.82,    MAIN.83,    0.09515393
            198,    MAIN.82,    MAIN.92,    0.3023343
            199,    MAIN.83,    MAIN.84,    0.09515393
            200,    MAIN.83,    MAIN.93,    0.3023343
            201,    MAIN.84,    MAIN.85,    0.09515393
            202,    MAIN.84,    MAIN.94,    0.3023343
            203,    MAIN.85,    MAIN.86,    0.09515393
            204,    MAIN.85,    MAIN.95,    0.3023343
            205,    MAIN.86,    MAIN.87,    0.09515393
            206,    MAIN.86,    MAIN.96,    0.3023343
            207,    MAIN.87,    MAIN.88,    0.09515393
            208,    MAIN.87,    MAIN.97,    0.3023343
            209,    MAIN.88,    MAIN.89,    0.09515393
            210,    MAIN.88,    MAIN.98,    0.3023343
            211,    MAIN.89,    MAIN.99,    0.3023343
            212,    MAIN.91,    MAIN.92,    0.04544353
            213,    MAIN.91,    MAIN.99,    0.04544353
C Contact - Edge Contactor[MAIN][0]::378
            214,    MAIN.91,    MAIN.145,    2.154235
            215,    MAIN.91,    MAIN.155,    2.154235
            216,    MAIN.92,    MAIN.93,    0.04544353
C Contact - Edge Contactor[MAIN][0]::378
            217,    MAIN.92,    MAIN.153,    1.077117
            218,    MAIN.93,    MAIN.94,    0.04544353
C Contact - Edge Contactor[MAIN][0]::378
            219,    MAIN.93,    MAIN.153,    3.769911
            220,    MAIN.94,    MAIN.95,    0.04544353
C Contact - Edge Contactor[MAIN][0]::378
            221,    MAIN.94,    MAIN.152,    3.769911
            222,    MAIN.94,    MAIN.153,    0.5385587
            223,    MAIN.95,    MAIN.96,    0.04544353
C Contact - Edge Contactor[MAIN][0]::378
            224,    MAIN.95,    MAIN.100,    2.692794
            225,    MAIN.95,    MAIN.151,    2.692794
            226,    MAIN.95,    MAIN.152,    1.615676
            227,    MAIN.96,    MAIN.97,    0.04544353
C Contact - Edge Contactor[MAIN][0]::378
            228,    MAIN.96,    MAIN.100,    2.692794
            229,    MAIN.96,    MAIN.151,    2.692794
            230,    MAIN.96,    MAIN.157,    1.615676
            231,    MAIN.96,    MAIN.158,    1.615676
            232,    MAIN.97,    MAIN.98,    0.04544353
C Contact - Edge Contactor[MAIN][0]::378
            233,    MAIN.97,    MAIN.154,    0.5385587
            234,    MAIN.97,    MAIN.156,    0.5385587
            235,    MAIN.97,    MAIN.157,    3.769911
            236,    MAIN.97,    MAIN.158,    3.769911
            237,    MAIN.98,    MAIN.99,    0.04544353
C Contact - Edge Contactor[MAIN][0]::378
            238,    MAIN.98,    MAIN.154,    3.769911
            239,    MAIN.98,    MAIN.156,    3.769911
            240,    MAIN.99,    MAIN.145,    3.231352
            241,    MAIN.99,    MAIN.154,    1.077117
            242,    MAIN.99,    MAIN.155,    3.231352
            243,    MAIN.99,    MAIN.156,    1.077117
            244,    MAIN.100,    MAIN.158,    0.06644719
            245,    MAIN.100,    MAIN.159,    0.2098584
            246,    MAIN.101,    MAIN.103,    0.05268879
            247,    MAIN.101,    MAIN.106,    0.05268879
            248,    MAIN.101,    MAIN.109,    0.05268879
            249,    MAIN.101,    MAIN.112,    0.05268879
            250,    MAIN.101,    MAIN.113,    0.05268879
            251,    MAIN.101,    MAIN.116,    0.05268879
            252,    MAIN.101,    MAIN.118,    0.05268879
            253,    MAIN.102,    MAIN.104,    0.1328944
            254,    MAIN.102,    MAIN.117,    0.2098584
            255,    MAIN.103,    MAIN.118,    0.2937454
            256,    MAIN.103,    MAIN.121,    0.1203521
            257,    MAIN.104,    MAIN.105,    0.1328944
            258,    MAIN.104,    MAIN.119,    0.2098584
            259,    MAIN.105,    MAIN.108,    0.1328944
            260,    MAIN.105,    MAIN.120,    0.2098584
            261,    MAIN.105,    MAIN.145,    0.2098584
            262,    MAIN.106,    MAIN.109,    0.2937454
            263,    MAIN.107,    MAIN.110,    0.05315775
            264,    MAIN.108,    MAIN.111,    0.1328944
            265,    MAIN.108,    MAIN.122,    0.2098584
            266,    MAIN.108,    MAIN.154,    0.2098584
            267,    MAIN.109,    MAIN.112,    0.2937454
            268,    MAIN.110,    MAIN.160,    0.3784521
            269,    MAIN.111,    MAIN.123,    0.2098584
            270,    MAIN.111,    MAIN.158,    0.2098584
            271,    MAIN.111,    MAIN.159,    0.1328944
            272,    MAIN.112,    MAIN.113,    0.2937454
            273,    MAIN.114,    MAIN.115,    0.1328944
            274,    MAIN.114,    MAIN.123,    0.1328944
            275,    MAIN.114,    MAIN.124,    0.2098584
            276,    MAIN.114,    MAIN.159,    0.2098584
            277,    MAIN.115,    MAIN.117,    0.1328944
            278,    MAIN.115,    MAIN.125,    0.2098584
            279,    MAIN.116,    MAIN.118,    0.2937454
            280,    MAIN.117,    MAIN.119,    0.1328944
            281,    MAIN.117,    MAIN.126,    0.2098584
            282,    MAIN.119,    MAIN.120,    0.1328944
            283,    MAIN.119,    MAIN.127,    0.2098584
            284,    MAIN.120,    MAIN.122,    0.1328944
            285,    MAIN.120,    MAIN.128,    0.2098584
            286,    MAIN.122,    MAIN.123,    0.1328944
            287,    MAIN.123,    MAIN.129,    0.2098584
            288,    MAIN.124,    MAIN.125,    0.1328944
            289,    MAIN.124,    MAIN.129,    0.1328944
            290,    MAIN.124,    MAIN.130,    0.2098584
            291,    MAIN.125,    MAIN.126,    0.1328944
            292,    MAIN.125,    MAIN.131,    0.2098584
            293,    MAIN.126,    MAIN.127,    0.1328944
            294,    MAIN.126,    MAIN.132,    0.2098584
            295,    MAIN.127,    MAIN.128,    0.1328944
            296,    MAIN.127,    MAIN.133,    0.2098584
            297,    MAIN.128,    MAIN.134,    0.2098584
            298,    MAIN.129,    MAIN.136,    0.2098584
            299,    MAIN.130,    MAIN.131,    0.1328944
            300,    MAIN.130,    MAIN.136,    0.1328944
            301,    MAIN.130,    MAIN.137,    0.2098584
            302,    MAIN.131,    MAIN.132,    0.1328944
            303,    MAIN.131,    MAIN.138,    0.2098584
            304,    MAIN.132,    MAIN.133,    0.1328944
            305,    MAIN.132,    MAIN.139,    0.2098584
            306,    MAIN.133,    MAIN.134,    0.1328944
            307,    MAIN.133,    MAIN.140,    0.2098584
            308,    MAIN.134,    MAIN.135,    0.1328944
            309,    MAIN.134,    MAIN.141,    0.2098584
            310,    MAIN.135,    MAIN.136,    0.1328944
            311,    MAIN.135,    MAIN.142,    0.2098584
            312,    MAIN.136,    MAIN.143,    0.2098584
            313,    MAIN.137,    MAIN.138,    0.1328944
            314,    MAIN.137,    MAIN.143,    0.1328944
            315,    MAIN.137,    MAIN.144,    0.2098584
            316,    MAIN.138,    MAIN.139,    0.1328944
            317,    MAIN.139,    MAIN.140,    0.1328944
            318,    MAIN.139,    MAIN.146,    0.2098584
            319,    MAIN.140,    MAIN.141,    0.1328944
            320,    MAIN.140,    MAIN.147,    0.2098584
            321,    MAIN.141,    MAIN.142,    0.1328944
            322,    MAIN.141,    MAIN.148,    0.2098584
            323,    MAIN.142,    MAIN.143,    0.1328944
            324,    MAIN.142,    MAIN.149,    0.2098584
            325,    MAIN.143,    MAIN.150,    0.2098584
            326,    MAIN.144,    MAIN.150,    0.1328944
            327,    MAIN.144,    MAIN.151,    0.2098584
            328,    MAIN.145,    MAIN.154,    0.06644719
            329,    MAIN.146,    MAIN.147,    0.1328944
            330,    MAIN.146,    MAIN.153,    0.2098584
            331,    MAIN.147,    MAIN.148,    0.1328944
            332,    MAIN.148,    MAIN.149,    0.1328944
            333,    MAIN.148,    MAIN.155,    0.2098584
            334,    MAIN.149,    MAIN.150,    0.1328944
            335,    MAIN.149,    MAIN.156,    0.2098584
            336,    MAIN.150,    MAIN.157,    0.2098584
            337,    MAIN.151,    MAIN.152,    0.06644719
            338,    MAIN.151,    MAIN.157,    0.06644719
            339,    MAIN.152,    MAIN.153,    0.06644719
            340,    MAIN.154,    MAIN.158,    0.06644719
            341,    MAIN.155,    MAIN.156,    0.06644719
            342,    MAIN.156,    MAIN.157,    0.06644719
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

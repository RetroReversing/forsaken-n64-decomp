/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 guRandom(void); /* matched callee */
M2C_UNK sndPostRequest();        /* extern */
M2C_UNK sndStopAndResetLevel();                            /* extern */
extern volatile s16 gPhase;
extern s16 gPhaseArg;
extern s16 gPhaseIndex;
extern s16 D_8002209A;
extern u8 D_800220A8;
extern u32 phaseState;
extern s32 D_800220C8;
extern u8 D_800220CC[];
extern M2C_UNK D_800220D4;
extern s32 D_800220D8;
extern s32 D_800220DC;
extern s32 D_800220E0;
extern s16 D_8004010E;
extern s16 gSceneStepTable;
extern s16 D_80040178;

s32 func_80002064(void) {
    M2C_UNK var_a0;
    s16 *var_s4;
    s16 temp_a0_3;
    s16 temp_v0;
    s16 var_s3;
    s16 var_v0_2;
    s32 temp_a0;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_s0;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_11;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    u32 temp_a1;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_5;
    u32 var_hi;
    u32 var_v0_10;
    u32 var_v0_12;
    u32 var_v0_3;
    u32 var_v0_4;
    u32 var_v0_9;
    u8 temp_a0_2;
    u8 temp_a2;
    u8 var_s2;

    var_v0 = (u32) phaseState < 7U;
    if (var_v0 != 0) {
        switch (phaseState) {
        case 1:
            gPhase = 9;
            gPhaseArg = 8;
            D_80040178 = 0;
            D_8004010E = 0;
            var_v0_2 = 0xE;
block_4:
            gPhaseIndex = var_v0_2;
            D_8002209A = 0xA;
            sndStopAndResetLevel();
            sndPostRequest(2, 0x100);
            return 0;
        case 2:
            gPhase = 9;
            gPhaseArg = 8;
            D_80040178 = 0;
            D_8004010E = 0;
            var_v0_2 = 5;
            goto block_4;
        case 3:
            gPhase = 9;
            gPhaseArg = 8;
            D_80040178 = 0;
            D_8004010E = 0;
            gPhaseIndex = 3;
            D_8002209A = 0xA;
            sndStopAndResetLevel();
            sndPostRequest(2, 0x100);
            phaseState = 4;
            return 1;
        case 4:
            gPhase = 7;
            gPhaseArg = 0;
            D_80040178 = -1;
            D_8004010E = 0;
            gPhaseIndex = 0x19;
            D_8002209A = 0xA;
            phaseState = 5;
            return 1;
        case 5:
            gPhase = 7;
            gPhaseArg = 0;
            D_80040178 = -1;
            D_8004010E = 0;
            gPhaseIndex = 0x1D;
            D_8002209A = 0xA;
            phaseState = 6;
            return 1;
        case 6:
            gPhase = 7;
            gPhaseArg = 0;
            D_80040178 = -1;
            D_8004010E = 0;
            gPhaseIndex = 0x1A;
            D_8002209A = 0xA;
            return 0;
        case 0:
            if ((gPhase == 2) || (gPhase == 7) || (var_v0 = 0, (gPhase == 9))) {
                var_s7 = 1;
                if (D_800220C8 != 1) {
                    if (D_800220C8 >= 2) {
                        if (D_800220C8 != 2) {
                            if (D_800220C8 != 3) {
                                goto block_16;
                            }
                            gPhase = 2;
                            D_80040178 = -1;
                            D_8004010E = 0;
                            gPhaseIndex = 0x16;
                        } else {
                            var_v0_3 = guRandom();
                            temp_v1 = var_v0_3;
                            if ((s32) temp_v1 < 0) {
                                var_v0_3 = temp_v1 + 7;
                            }
                            temp_s0 = temp_v1 - (((s32) var_v0_3 >> 3) * 8);
                            var_v0_4 = guRandom();
                            temp_v1_2 = var_v0_4;
                            if ((s32) temp_v1_2 < 0) {
                                var_v0_4 = temp_v1_2 + 7;
                            }
                            temp_a0 = temp_v1_2 - (((s32) var_v0_4 >> 3) * 8);
                            var_v0_5 = temp_s0;
                            if (temp_s0 < 0) {
                                var_v0_5 = temp_s0 + 7;
                            }
                            M2C_FIELD(&gSceneStepTable, s16 *, 0) = temp_s0 - ((var_v0_5 >> 3) * 8);
                            temp_v1_3 = temp_s0 + 1;
                            var_v0_6 = temp_v1_3;
                            if (temp_v1_3 < 0) {
                                var_v0_6 = temp_s0 + 8;
                            }
                            M2C_FIELD(&gSceneStepTable, s16 *, 2) = (s16) (temp_v1_3 - ((var_v0_6 >> 3) * 8));
                            var_v0_7 = temp_a0;
                            if (temp_a0 < 0) {
                                var_v0_7 = temp_a0 + 7;
                            }
                            M2C_FIELD(&gSceneStepTable, s16 *, 4) = (s16) ((temp_a0 - ((var_v0_7 >> 3) * 8)) + 8);
                            temp_v1_4 = temp_a0 + 1;
                            var_v0_8 = temp_v1_4;
                            if (temp_v1_4 < 0) {
                                var_v0_8 = temp_a0 + 8;
                            }
                            M2C_FIELD(&gSceneStepTable, s16 *, 6) = (s16) ((temp_v1_4 - ((var_v0_8 >> 3) * 8)) + 8);
                            gPhase = 2;
                            D_80040178 = -1;
                            D_8004010E = (guRandom() % 3) + 2;
                            temp_a0_2 = *((guRandom() % 5) + D_800220CC);
                            D_8002209A = 0xA;
                            gPhaseIndex = (s16) temp_a0_2;
                            guRandom();
                            sndPostRequest(1, 0x100);
                        }
                    } else {
block_16:
                        if (D_800220A8 == 0xFF) {
                            D_800220A8 = 0;
                            D_800220E0 = 0;
                        }
                        var_s3 = 0;
                        if (D_800220E0 == 0) {
                            D_800220E0 = 1;
                            var_v0_9 = guRandom();
                            temp_a1 = var_v0_9;
                            if ((s32) temp_a1 < 0) {
                                var_v0_9 = temp_a1 + 7;
                            }
                            M2C_FIELD(&gSceneStepTable, s16 *, 0) = temp_a1 - (((s32) var_v0_9 >> 3) * 8);
                            gPhase = 9;
                            gPhaseArg = 7;
                            D_80040178 = -1;
                            D_8004010E = 1;
                            var_v0_10 = guRandom();
                            var_hi = MULTU_HI(var_v0_10, 0xAAAAAAAB);
                            var_a0 = 2;
                        } else {
                            var_s0 = 0;
                            var_v0_11 = (s32) D_800220A8 >> 0;
                            do {
                                if (!(var_v0_11 & 1)) {
                                    var_s3 += 1;
                                }
                                var_s0 += 1;
                                var_v0_11 = (s32) D_800220A8 >> var_s0;
                            } while (var_s0 < 8);
                            if (var_s3 >= 5) {
                                var_s3 = 4;
                            }
                            var_s2 = D_800220A8;
                            var_s0_2 = 0;
                            if (var_s3 > 0) {
                                do {
                                    var_s1 = 0;
loop_31:
                                    var_v0_12 = guRandom();
                                    temp_v1_5 = var_v0_12;
                                    if ((s32) temp_v1_5 < 0) {
                                        var_v0_12 = temp_v1_5 + 7;
                                    }
                                    temp_a0_3 = temp_v1_5 - (((s32) var_v0_12 >> 3) * 8);
                                    temp_v1_6 = 1 << temp_a0_3;
                                    if (!(var_s2 & temp_v1_6 & 0xFF)) {
                                        var_s1 = 1;
                                        var_s2 |= temp_v1_6;
                                        ((s16 *) &gSceneStepTable)[var_s0_2]= temp_a0_3;
                                    }
                                    if (var_s1 == 0) {
                                        goto loop_31;
                                    }
                                  var_s0_2 += 1;
                                } while (var_s0_2 < var_s3);
                            }
                            gPhase = 7;
                            D_80040178 = -1;
                            D_8004010E = var_s3;
                            var_v0_10 = guRandom();
                            var_hi = MULTU_HI(var_v0_10, 0xAAAAAAAB);
                            var_a0 = 4;
                        }
                        temp_a2 = *(u8 *)((var_v0_10 - ((var_hi >> 1) * 3)) + &D_800220D4);
                        D_8002209A = 0xA;
                        gPhaseIndex = (s16) temp_a2;
                        sndPostRequest(var_a0, 0x100, temp_a2);
                    }
                } else {
                    temp_a0_4 = D_800220D8 + (guRandom() % 7);
                    var_v0_13 = temp_a0_4;
                    if (temp_a0_4 < 0) {
                        var_v0_13 = temp_a0_4 + 7;
                    }
                    temp_a1_2 = temp_a0_4 + 1;
                    var_a2 = temp_a1_2;
                    temp_v0 = temp_a0_4 - ((var_v0_13 >> 3) * 8);
                    M2C_FIELD(&gSceneStepTable, s16 *, 0) = temp_v0;
                    D_800220D8 = (s32) temp_v0;
                    if (temp_a1_2 < 0) {
                        var_a2 = temp_a0_4 + 8;
                    }
                    M2C_FIELD(&gSceneStepTable, s16 *, 2) = (s16) (temp_a1_2 - ((var_a2 >> 3) * 8));
                    temp_a1_3 = temp_a0_4 + 2;
                    var_v0_14 = temp_a1_3;
                    if (temp_a1_3 < 0) {
                        var_v0_14 = temp_a0_4 + 9;
                    }
                    M2C_FIELD(&gSceneStepTable, s16 *, 4) = (s16) (temp_a1_3 - ((var_v0_14 >> 3) * 8));
                    temp_a1_4 = temp_a0_4 + 3;
                    var_v0_15 = temp_a1_4;
                    if (temp_a1_4 < 0) {
                        var_v0_15 = temp_a0_4 + 0xA;
                    }
                    M2C_FIELD(&gSceneStepTable, s16 *, 6) = (s16) (temp_a1_4 - ((var_v0_15 >> 3) * 8));
                    gPhase = 2;
                    D_80040178 = -1;
                    D_8004010E = 3;
                    gPhaseIndex = 0x14;
                    D_8002209A = 0xA;
                }
                temp_a0_5 = D_800220DC + (guRandom() % 2);
                D_800220DC = temp_a0_5;
                if (temp_a0_5 >= 0xB) {
                    D_800220DC = 0;
                    var_s7 = 0;
                } else {
                    temp_v1_7 = D_800220C8 + 1;
                    var_v0_16 = temp_v1_7;
                    if (temp_v1_7 < 0) {
                        var_v0_16 = D_800220C8 + 4;
                    }
                    D_800220C8 = temp_v1_7 - ((var_v0_16 >> 2) * 4);
                }
                var_v0 = var_s7;
            }
            /* Duplicate return node #68. Try simplifying control flow for better match */
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

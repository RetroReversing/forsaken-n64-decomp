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
M2C_UNK func_8010EB00_program_800B82B0_1(); /* extern */
extern s32 D_8013753C_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern s16 gMenuSlotIndex;
extern s16 gPhase;

void func_801184AC_program_800B82B0_1(void) {
    M2C_UNK *var_s0;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s3;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    u8 temp_s1;

    if (gPhase == 2) {
        var_s0 = &D_8014E520_program_800B82B0_1;
        var_s3 = 0;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            do {
                temp_s1 = M2C_FIELD(var_s0, u8 *, 0xE0);
                if (temp_s1 == 2) {
                    if (gMenuSlotIndex != 0x14) {
                        if (gMenuSlotIndex == 0x16) {
                            var_s3 += 1;
                        } else {
                            temp_ret = guRandom();
                            temp_a2 = temp_ret % 3;
                            if (temp_a2 != 0) {
                                func_8010EB00_program_800B82B0_1(var_s0, 0x1A, temp_a2);
                            }
                            temp_ret_2 = guRandom();
                            temp_a2_2 = temp_ret_2 % 3;
                            if (temp_a2_2 != 0) {
                                func_8010EB00_program_800B82B0_1(var_s0, 0x19, temp_a2_2);
                            }
                            temp_ret_3 = guRandom();
                            temp_v1 = temp_ret_3 % 3;
                            if (temp_v1 != 1) {
                                if ((temp_v1 < 2) || (var_a1 = 0x13, (temp_v1 != temp_s1))) {
                                    var_a1 = 0x12;
                                    var_a2 = 3;
                                } else {
                                    var_a2 = 4;
                                }
                            } else {
                                var_a1 = 0x14;
                                var_a2 = 1;
                            }
                            func_8010EB00_program_800B82B0_1(var_s0, var_a1);
                            goto block_29;
                        }
                    } else {
                        func_8010EB00_program_800B82B0_1(var_s0, 0x1C);
                        temp_a0 = D_8013753C_program_800B82B0_1 % 3;
                        if (temp_a0 != 1) {
                            if (temp_a0 < 2) {
                                if (temp_a0 != 0) {

                                } else {
                                    var_a1_2 = 0x1A;
                                    var_a2_2 = 1;
                                    goto block_16;
                                }
                            } else if (temp_a0 != temp_s1) {

                            } else {
                                var_a1_2 = 0x13;
                                var_a2_2 = 4;
                                goto block_16;
                            }
                        } else {
                            var_a1_2 = 0x11;
                            var_a2_2 = 1;
block_16:
                            func_8010EB00_program_800B82B0_1(var_s0, var_a1_2, var_a2_2);
                        }
                        D_8013753C_program_800B82B0_1 += 1;
                        goto block_29;
                    }
                } else {
block_29:
                    var_s3 += 1;
                }
                var_s0 += 0x17C;
            } while (var_s3 < D_8014EB18_program_800B82B0_1);
        }
    }
}

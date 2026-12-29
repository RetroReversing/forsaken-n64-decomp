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

M2C_UNK func_800CB608_program_800B82B0_1(s16 *, void *); /* extern */
void *func_800FD9D4_program_800B82B0_1(s32, s16 *); /* extern */
s32 func_8010C278_program_800B82B0_1(void *, s16 *, f32); /* extern */
extern f64 D_800B98A0_program_800B82B0_1;
extern M2C_UNK D_8014AE88_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern s32 *gDisplayListPtr;

void func_800F5648_program_800B82B0_1(void *arg0) {
    s16 sp10[4];
    f64 var_fv1;
    s32 *temp_a0_3;
    s32 *var_a1_2;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_7;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a2;
    void *var_a1;
    void *var_s0;
    void *var_s1;

    M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xBA000602;
    M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x40;
    var_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x72C);
    gDisplayListPtr += 8;
    if (var_s1 != NULL) {
        do {
            var_s0 = *((M2C_FIELD(M2C_FIELD(var_s1, M2C_UNK **, 0x14), s16 *, 0xE) * 4) + &D_8014AE88_program_800B82B0_1);
            if (var_s0 != NULL) {
                do {
                    temp_a2 = M2C_FIELD(var_s0, M2C_UNK **, 0);
                    var_a1 = M2C_FIELD(var_s0, M2C_UNK **, 4);
                    if (*M2C_FIELD(temp_a2, s16 **, 0x2C) >= 2) {
                        var_a1 += 0x80;
                    }
                    sp10[0] = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 8), u16 *, 0x2C) + (M2C_FIELD(var_a1, u16 *, 0x68) - M2C_FIELD(temp_a2, u16 *, 0));
                    sp10[1] = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 8), u16 *, 0x2E) + (M2C_FIELD(var_a1, u16 *, 0x6A) - M2C_FIELD(temp_a2, u16 *, 2));
                    sp10[2] = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 8), u16 *, 0x30) + (M2C_FIELD(var_a1, u16 *, 0x6C) - M2C_FIELD(temp_a2, u16 *, 4));
                    sp10[3] = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0), u16 *, 6);
                    temp_v0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0), s16 **, 0x2C), s32 *, 0x3C);
                    var_fv1 = (f64) temp_v0;
                    if (temp_v0 < 0) {
                        var_fv1 += D_800B98A0_program_800B82B0_1;
                    }
                    if (func_8010C278_program_800B82B0_1(var_s1, sp10, (f32) var_fv1) != 0) {
                        if (M2C_FIELD(var_s0, M2C_UNK **, 0xC) != NULL) {
                            var_a1_2 = gDisplayListPtr;
                            M2C_FIELD(var_a1_2, s32 *, 0) = 0xFA000000;
                            gDisplayListPtr = var_a1_2 + 8;
                            temp_v0_2 = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0xC), u8 *, 0);
                            var_v1 = 0;
                            if (temp_v0_2 != 0) {
                                var_v1 = temp_v0_2 << 0x18;
                            }
                            temp_a0 = M2C_FIELD(var_s0, M2C_UNK **, 0xC);
                            temp_v0_3 = M2C_FIELD(temp_a0, u8 *, 1);
                            if (temp_v0_3 != 0) {
                                var_v1 |= temp_v0_3 << 0x10;
                            }
                            temp_v0_4 = M2C_FIELD(temp_a0, u8 *, 2);
                            var_v0 = temp_v0_4 << 8;
                            if (temp_v0_4 == 0) {
                                var_v0_2 = var_v1 | 0xFF;
                            } else {
                                goto block_20;
                            }
                        } else {
                            var_a1_2 = gDisplayListPtr;
                            temp_a0_2 = func_800FD9D4_program_800B82B0_1(M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + ((s16) sp10[3] << 6), sp10);
                            gDisplayListPtr = var_a1_2 + 8;
                            M2C_FIELD(var_a1_2, s32 *, 0) = 0xFA000000;
                            temp_v0_5 = M2C_FIELD(temp_a0_2, u8 *, 0);
                            var_v1 = 0;
                            if (temp_v0_5 != 0) {
                                var_v1 = temp_v0_5 << 0x18;
                            }
                            temp_v0_6 = M2C_FIELD(temp_a0_2, u8 *, 1);
                            if (temp_v0_6 != 0) {
                                var_v1 |= temp_v0_6 << 0x10;
                            }
                            temp_v0_7 = M2C_FIELD(temp_a0_2, u8 *, 2);
                            var_v0 = temp_v0_7 << 8;
                            if (temp_v0_7 != 0) {
block_20:
                                var_v0_2 = var_v1 | var_v0 | 0xFF;
                            } else {
                                var_v0_2 = var_v1 | 0xFF;
                            }
                        }
                        M2C_FIELD(var_a1_2, s32 *, 4) = var_v0_2;
                        func_800CB608_program_800B82B0_1(M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0), s16 **, 0x2C), M2C_FIELD(var_s0, M2C_UNK **, 4));
                    }
                    var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x10);
                } while (var_s0 != NULL);
            }
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x18);
        } while (var_s1 != NULL);
    }
    temp_a0_3 = gDisplayListPtr;
    gDisplayListPtr += 8;
    M2C_FIELD(temp_a0_3, s32 *, 0) = 0xBA000602;
    M2C_FIELD(temp_a0_3, s32 *, 4) = 0x80;
}

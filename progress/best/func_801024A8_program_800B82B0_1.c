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

s16 fontTextWidth(s32, u8 *); /* matched callee */
s32 sprintf(s32, s32, ...); /* matched callee */
M2C_UNK func_800CA110_program_800B82B0_1(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80101EEC_program_800B82B0_1(void *, void *, M2C_UNK, s32, s32, s32); /* extern */
extern f32 D_800BBC64_program_800B82B0_1;
extern s32 D_8012E068_program_800B82B0_1;
extern s32 D_801572AC_program_800B82B0_1;

void func_801024A8_program_800B82B0_1(void *arg0) {
    u8 sp40;
    s16 temp_v0;
    s16 var_s3;
    s16 var_v1;
    s32 temp_v1;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s6;
    u8 *var_a1;
    u8 temp_v1_2;
    void *temp_a1;
    void *var_s0;
    void *var_s1;
    void *var_s1_2;
    void *var_s7;

    var_s3 = 0;
    var_s2 = 0;
    var_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    var_s6 = 0;
    var_s7 = var_s1;
    if (var_s1 != NULL) {
        do {
            temp_v1 = M2C_FIELD(var_s1, s32 *, 0x14);
            var_s2 += 0xE;
            if (temp_v1 & 4) {
                var_s2 += 7;
            }
            if (temp_v1 & 2) {
                var_s0 = M2C_FIELD(var_s1, M2C_UNK **, 0x2C);
                if (var_s0 != NULL) {
                    do {
                        sprintf((s32) &sp40, (s32) "%s%s", *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + var_s1), var_s0);
                        temp_v0 = fontTextWidth(M2C_FIELD(arg0, s32 *, 0), &sp40);
                        if (var_s3 < temp_v0) {
                            var_s3 = temp_v0;
                        }
                        var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x24);
                    } while (var_s0 != NULL);
                }
            } else {
                if (temp_v1 & 8) {
                    temp_a1 = M2C_FIELD(var_s1, M2C_UNK **, 0x1C);
                    temp_v1_2 = M2C_FIELD(temp_a1, u8 *, 0);
                    if (temp_v1_2 != 1) {
                        if ((s32) temp_v1_2 < 2) {
                            if (temp_v1_2 != 0) {

                            } else {
                                sprintf((s32) &sp40, (s32) "%s%f", *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + var_s1), (f64) *M2C_FIELD(temp_a1, f32 **, 4));
                            }
                        } else if (temp_v1_2 != 2) {

                        } else {
                            goto block_19;
                        }
                    } else {
block_19:
                        sprintf((s32) &sp40, (s32) "%s%ld", *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + var_s1), *M2C_FIELD(temp_a1, f32 **, 4));
                    }
                    var_a1 = &sp40;
                    goto block_23;
                }
                var_v1 = 0;
                if (temp_v1 & 1) {
                    var_a1 = *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + var_s1);
block_23:
                    var_v1 = fontTextWidth(M2C_FIELD(arg0, s32 *, 0), var_a1);
                }
                if (var_s3 < var_v1) {
                    var_s3 = var_v1;
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0xC) == var_s6) {
                var_s7 = var_s1;
            }
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x24);
            var_s6 += 1;
        } while (var_s1 != NULL);
    }
    if (!(M2C_FIELD(var_s7, s32 *, 0x14) & 0x20)) {
        func_800CA110_program_800B82B0_1(0, 0, 0x439F8000, 0x436F0000, D_800BBC64_program_800B82B0_1, D_801572AC_program_800B82B0_1, 8, 8, 3, 1, 0, 0, 0, 0xC8, 0);
    }
    var_s2_2 = (s32) ((s32) 0xF0 - (s32) var_s2) / 2;
    var_s1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    var_s0_2 = 0;
    if (var_s1_2 != NULL) {
        do {
            if (M2C_FIELD(var_s1_2, s32 *, 0x14) & 1) {
                func_80101EEC_program_800B82B0_1(arg0, var_s1_2, 0xA0, var_s2_2, var_s3 + 0x20, M2C_FIELD(arg0, u8 *, 0xC) == var_s0_2);
            } else {
                func_80101EEC_program_800B82B0_1(arg0, var_s1_2, 0xA0, var_s2_2, 0, M2C_FIELD(arg0, u8 *, 0xC) == var_s0_2);
            }
            if (M2C_FIELD(var_s1_2, s32 *, 0x14) & 4) {
                var_s2_2 += 7;
            }
            var_s2_2 += 0xE;
            var_s1_2 = M2C_FIELD(var_s1_2, M2C_UNK **, 0x24);
            var_s0_2 += 1;
        } while (var_s1_2 != NULL);
    }
}

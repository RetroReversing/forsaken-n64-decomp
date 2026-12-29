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

extern s16 gPhase;
extern s32 D_8014E308_program_800B82B0_1;
extern s32 D_8014E510_program_800B82B0_1;
M2C_UNK func_800DE554_program_800B82B0_1();         /* extern */
M2C_UNK func_800F445C_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_800F4918_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_800F4E7C_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_800F8FA8_program_800B82B0_1();         /* extern */
M2C_UNK func_80103244_program_800B82B0_1(void *, s32 *, u16 *, u16 *); /* extern */
extern s16 D_80129FFA_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_8012A004_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern M2C_UNK D_8014B6B8_program_800B82B0_1;
extern u16 D_8014E518_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern u16 D_8014EB10_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern s32 D_8014EB50_program_800B82B0_1;

void func_800F5098_program_800B82B0_1(void) {
    M2C_UNK *var_s0;
    M2C_UNK *var_s0_2;
    M2C_UNK *var_v1;
    s16 temp_v0_2;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_v0;
    s16 var_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    u16 *var_a1;
    u16 *var_a1_2;
    u16 *var_a2;
    u16 *var_v1_2;
    u16 temp_v0;
    u16 temp_v1_3;
    void *var_a0_2;

    if (D_80135BEC_program_800B82B0_1 <= 0) {
        func_800DE554_program_800B82B0_1();
        if (!(D_8014E308_program_800B82B0_1 & 0x20)) {
            var_a0 = 0;
            if (D_8014EB18_program_800B82B0_1 > 0) {
                var_a2 = &D_8014EB10_program_800B82B0_1;
                var_a1 = &D_8014E518_program_800B82B0_1;
                var_v1 = &D_8014B6B8_program_800B82B0_1;
                do {
                    var_a0 += 1;
                    *var_a1 = M2C_FIELD(var_v1, u16 *, 0);
                    var_a1 += 1;
                    temp_v0 = M2C_FIELD(var_v1, u16 *, 2);
                    var_v1 += 2;
                    *var_a2 = temp_v0;
                    var_a2 += 1;
                } while (var_a0 < D_8014EB18_program_800B82B0_1);
            }
            if (var_a0 < 4) {
                var_a1_2 = &(&D_8014EB10_program_800B82B0_1)[var_a0];
                var_v1_2 = &(&D_8014E518_program_800B82B0_1)[var_a0];
                do {
                    *var_v1_2 = 0xFFFF;
                    *var_a1_2 = 0xFFFF;
                    var_a1_2 += 1;
                    var_a0 += 1;
                    var_v1_2 += 1;
                } while (var_a0 < 4);
            }
            temp_v1 = D_8014E308_program_800B82B0_1 & 0x60;
            if (temp_v1 == 0) {
                var_s0 = &D_8014E520_program_800B82B0_1;
                var_s1 = 0;
                if (temp_v1 < D_8014EB18_program_800B82B0_1) {
                    var_a0_2 = (s8 *)&D_8014E520_program_800B82B0_1 + 0xDC;
loop_11:
                    var_v0 = var_s1 + 1;
                    if (!(M2C_FIELD(var_a0_2, s32 *, 0) & 0xC0000)) {
                        temp_v0_2 = M2C_FIELD(var_a0_2, s16 *, 0x18);
                        if (!((&D_8014E518_program_800B82B0_1)[temp_v0_2] & 0x100)) {
                            if (!((&D_8014EB10_program_800B82B0_1)[temp_v0_2] & 0x800)) {
                                if (D_8014E308_program_800B82B0_1 & 0x2000) {
                                    D_8014E308_program_800B82B0_1 &= ~0x2000;
                                    D_80129FFC_program_800B82B0_1 = 1;
                                    D_8014EB50_program_800B82B0_1 = 0;
                                    D_8012A004_program_800B82B0_1 = 0;
                                } else {
                                    D_8014E308_program_800B82B0_1 |= 0x2000;
                                }
                            }
                            var_v0 = var_s1 + 1;
                            if ((&D_8014E518_program_800B82B0_1)[M2C_FIELD(var_a0_2, s16 *, 0x18)] & 0x100) {
                                goto block_18;
                            }
                            goto block_23;
                        }
block_18:
                        var_v0 = var_s1 + 1;
                        if (!((&D_8014EB10_program_800B82B0_1)[M2C_FIELD(var_a0_2, s16 *, 0x18)] & 0x800)) {
                            D_80129FFA_program_800B82B0_1 = 0;
                            if (!(M2C_FIELD(var_a0_2, s32 *, 0) & 0xC0000)) {
                                if (gPhase != 2) {
                                    D_8014E510_program_800B82B0_1 = (s32) var_s0;
                                    D_8014E308_program_800B82B0_1 ^= 0x40;
                                    func_80103244_program_800B82B0_1(var_a0_2, &D_8014E308_program_800B82B0_1, &D_8014EB10_program_800B82B0_1, &D_8014E518_program_800B82B0_1);
                                } else {
                                    D_8014E308_program_800B82B0_1 |= 0x20;
                                }
                            }
                        } else {
                            goto block_23;
                        }
                    } else {
block_23:
                        var_s1 = var_v0;
                        var_a0_2 += 0x17C;
                        var_s0 += 95;
                        if (var_v0 >= D_8014EB18_program_800B82B0_1) {

                        } else {
                            goto loop_11;
                        }
                    }
                }
                temp_v1_2 = D_8014E308_program_800B82B0_1 & 0x2040;
                if (temp_v1_2 == 0) {
                    var_s0_2 = &D_8014E520_program_800B82B0_1;
                    var_s1_2 = 0;
                    if (temp_v1_2 < D_8014EB18_program_800B82B0_1) {
                        do {
                            temp_v1_3 = M2C_FIELD(var_s0_2, u16 *, 0xDC);
                            if (temp_v1_3 & 8) {
                                func_800F4E7C_program_800B82B0_1(var_s0_2);
                                var_v0_2 = var_s1_2 + 1;
                            } else if (temp_v1_3 & 4) {
                                func_800F4918_program_800B82B0_1(var_s0_2);
                                var_v0_2 = var_s1_2 + 1;
                            } else {
                                func_800F445C_program_800B82B0_1(var_s0_2);
                                var_v0_2 = var_s1_2 + 1;
                            }
                            var_s1_2 = var_v0_2;
                            var_s0_2 += 95;
                        } while (var_v0_2 < D_8014EB18_program_800B82B0_1);
                    }
                    func_800F8FA8_program_800B82B0_1();
                }
            }
        }
    }
}

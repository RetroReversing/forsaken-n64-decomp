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

s32 func_80101960_program_800B82B0_1();
void func_80101998_program_800B82B0_1();
s32 func_801078BC_program_800B82B0_1();
extern s32 D_8011D704_program_800B82B0_1;
extern s32 D_80131CD0_program_800B82B0_1;
extern char D_80131CD8_program_800B82B0_1[];
extern char D_80145900_program_800B82B0_1[];
extern char D_80145910_program_800B82B0_1[];
extern s32 D_8014B4B4_program_800B82B0_1;
extern char D_8014BC48_program_800B82B0_1[];

void func_801083AC_program_800B82B0_1(s32 arg0, s32 arg1) {
    s32 unset_v0;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 *temp_a0;
    s32 *temp_v1_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 var_t8;
    s32 var_t8_2;
    u32 var_t2;
    u32 var_t2_2;
    u8 temp_a0_2;
    u8 temp_a0_6;
    void **var_t9;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_a3_3;
    void *temp_s3;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_t2;
    void *temp_t2_2;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_t3_3;
    void *temp_v0_2;
    void *var_a1;
    void *var_a1_2;
    void *var_a2;
    void *var_a3;
    void *var_a3_2;
    void *var_s0;
    void *var_s1;
    void *var_s2;
    void *var_t3;
    void *var_t5;

    temp_s3 = arg0 + 0x28;
    temp_s4 = func_801078BC_program_800B82B0_1(temp_s3, &sp18, &sp1C, &sp20, &sp24);
    temp_s1 = func_80101960_program_800B82B0_1((sp18 * 3) + (sp1C * 2) + 4);
    temp_s0 = func_80101960_program_800B82B0_1((sp20 * 3) + (sp24 * 2) + 4);
    func_80101998_program_800B82B0_1((sp1C + sp24) * 4);
    var_t3 = unset_v0;
    if (var_t3 == NULL) {
        temp_v0 = arg1 * 4;
        *(s32 *)(temp_v0 + D_80145910_program_800B82B0_1) = 0;
        *(s32 *)(temp_v0 + D_80145900_program_800B82B0_1) = 0;
        return;
    }
    temp_v1 = arg1 * 4;
    temp_a0 = temp_v1 + D_80145900_program_800B82B0_1;
    temp_v1_2 = temp_v1 + D_80145910_program_800B82B0_1;
    *temp_a0 = temp_s1;
    *temp_v1_2 = temp_s0;
    if ((temp_s1 == 0) || (temp_s0 == 0)) {
        *temp_v1_2 = 0;
        *temp_a0 = 0;
        return;
    }
    M2C_FIELD(temp_s1, s32 *, 0) = 0xF5100000;
    M2C_FIELD(temp_s1, s32 *, 4) = 0x07014050;
    M2C_FIELD(temp_s1, s32 *, 8) = 0xF5101000;
    M2C_FIELD(temp_s1, s32 *, 0xC) = 0x14050;
    M2C_FIELD(temp_s1, s32 *, 0x10) = 0xF2000000;
    M2C_FIELD(temp_s1, s32 *, 0x14) = 0x7C07C;
    var_s1 = temp_s1 + 0x18;
    M2C_FIELD(temp_s0, s32 *, 0) = 0xF5100000;
    M2C_FIELD(temp_s0, s32 *, 4) = 0x07014050;
    M2C_FIELD(temp_s0, s32 *, 8) = 0xF5101000;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 0x14050;
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0xF2000000;
    M2C_FIELD(temp_s0, s32 *, 0x14) = 0x7C07C;
    var_s0 = temp_s0 + 0x18;
    var_s2 = M2C_FIELD(temp_s3, s32 **, 0x704);
    D_8011D704_program_800B82B0_1 = 0;
    if (var_s2 != NULL) {
        do {
            temp_v0_2 = M2C_FIELD(var_s2, s32 **, 0x14);
            var_t9 = M2C_FIELD(temp_v0_2, void ***, 0x10);
            var_t8 = 0;
            if (M2C_FIELD(temp_v0_2, s16 *, 4) > 0) {
                var_t5 = var_t9 + 0xC;
                var_a3 = var_t3 + 0xC;
                do {
                    temp_a0_2 = M2C_FIELD(var_t5, u8 *, 0xB);
                    if (temp_a0_2 & 1) {
                        M2C_FIELD(var_t5, u8 *, 0xB) = (u8) (temp_a0_2 & 0xFE);
                        if (M2C_FIELD(var_t5, u8 *, 0xA) & 0x40) {
                            var_t2 = (u16) *(M2C_FIELD(var_t5, u16 *, 8) + D_8014BC48_program_800B82B0_1) >> 4;
                        } else {
                            var_t2 = (u16) M2C_FIELD(var_t5, u16 *, 8) >> 4;
                        }
                        temp_v1_3 = var_t2 & 0xFFFF;
                        if (M2C_FIELD(var_t5, u8 *, 0xA) & 8) {
                            temp_a0_3 = (temp_v1_3 * 0x10) + temp_s4;
                            var_a1 = M2C_FIELD(temp_a0_3, s32 **, 0xC);
                            if (var_a1 == NULL) {
                                M2C_FIELD(D_80131CD8_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(((temp_v1_3 * 0x14) + D_80131CD0_program_800B82B0_1), s32 *, 0x10);
                                M2C_FIELD(var_s0, s64 *, 0) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 0);
                                M2C_FIELD(var_s0, s64 *, 8) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 8);
                                M2C_FIELD(var_s0, s64 *, 0x10) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 0x10);
                                var_a1 = var_s0 + 0x18;
                                M2C_FIELD(temp_a0_3, s32 **, 0xC) = (void *) (var_s0 + 0x28);
                                var_s0 = var_a1 + (M2C_FIELD(temp_a0_3, s32 *, 8) * 0x10);
                            } else {
                                M2C_FIELD(temp_a0_3, s32 **, 0xC) = (void *) (var_a1 + 0x10);
                            }
                            temp_v1_4 = M2C_FIELD(temp_a0_3, s32 *, 8) - 1;
                            M2C_FIELD(temp_a0_3, s32 *, 8) = temp_v1_4;
                            if (temp_v1_4 == 0) {
                                M2C_FIELD(temp_a0_3, s32 **, 0xC) = NULL;
                            }
                        } else {
                            temp_a0_4 = (temp_v1_3 * 0x10) + temp_s4;
                            var_a1 = M2C_FIELD(temp_a0_4, s32 **, 4);
                            if (var_a1 == NULL) {
                                M2C_FIELD(D_80131CD8_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(((temp_v1_3 * 0x14) + D_80131CD0_program_800B82B0_1), s32 *, 0x10);
                                M2C_FIELD(var_s1, s64 *, 0) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 0);
                                M2C_FIELD(var_s1, s64 *, 8) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 8);
                                M2C_FIELD(var_s1, s64 *, 0x10) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 0x10);
                                var_a1 = var_s1 + 0x18;
                                M2C_FIELD(temp_a0_4, s32 **, 4) = (void *) (var_s1 + 0x28);
                                var_s1 = var_a1 + (M2C_FIELD(temp_a0_4, s32 *, 0) * 0x10);
                            } else {
                                M2C_FIELD(temp_a0_4, s32 **, 4) = (void *) (var_a1 + 0x10);
                            }
                            temp_v1_5 = M2C_FIELD(temp_a0_4, s32 *, 0) - 1;
                            M2C_FIELD(temp_a0_4, s32 *, 0) = temp_v1_5;
                            if (temp_v1_5 == 0) {
                                M2C_FIELD(temp_a0_4, s32 **, 4) = NULL;
                            }
                        }
                        M2C_FIELD(var_a1, s32 *, 0) = 0x0400103F;
                        M2C_FIELD(var_a1, s32 **, 4) = var_t3;
                        M2C_FIELD(var_a1, s32 *, 8) = 0xB1000204;
                        M2C_FIELD((var_a1 + 8), s32 *, 4) = 0x406;
                        temp_a0_5 = *var_t9;
                        temp_t0 = M2C_FIELD(var_t5, s32 **, -8);
                        temp_t1 = M2C_FIELD(var_t5, s32 **, -4);
                        temp_a2 = M2C_FIELD(var_t5, s32 **, 0);
                        M2C_FIELD(var_t3, u16 *, 0) = (u16) M2C_FIELD(temp_a0_5, u16 *, 0);
                        M2C_FIELD(var_a3, u16 *, -0xA) = (u16) M2C_FIELD(temp_a0_5, u16 *, 2);
                        temp_t2 = D_80131CD0_program_800B82B0_1 + (var_t2 * 0x14);
                        M2C_FIELD(var_a3, u16 *, -8) = (u16) M2C_FIELD(temp_a0_5, u16 *, 4);
                        M2C_FIELD(var_a3, s32 *, -4) = (s32) M2C_FIELD(temp_t2, s32 *, 0);
                        M2C_FIELD(var_a3, s32 *, 0) = (s32) *(s32 *)(((s32) (M2C_FIELD(temp_a0_5, u16 *, 6) << 0x10) >> 0xE) + D_8014B4B4_program_800B82B0_1);
                        temp_t3 = var_t3 + 0x10;
                        M2C_FIELD(var_t3, u16 *, 0x10) = (u16) M2C_FIELD(temp_t0, u16 *, 0);
                        temp_a3 = var_a3 + 0x10;
                        M2C_FIELD(temp_a3, u16 *, -0xA) = (u16) M2C_FIELD(temp_t0, u16 *, 2);
                        M2C_FIELD(temp_a3, u16 *, -8) = (u16) M2C_FIELD(temp_t0, u16 *, 4);
                        M2C_FIELD(temp_a3, s32 *, -4) = (s32) M2C_FIELD(temp_t2, s32 *, 4);
                        M2C_FIELD(var_a3, s32 *, 0x10) = (s32) *(s32 *)(((s32) (M2C_FIELD(temp_t0, u16 *, 6) << 0x10) >> 0xE) + D_8014B4B4_program_800B82B0_1);
                        temp_t3_2 = temp_t3 + 0x10;
                        M2C_FIELD(temp_t3, u16 *, 0x10) = (u16) M2C_FIELD(temp_t1, u16 *, 0);
                        temp_a3_2 = temp_a3 + 0x10;
                        M2C_FIELD(temp_a3_2, u16 *, -0xA) = (u16) M2C_FIELD(temp_t1, u16 *, 2);
                        M2C_FIELD(temp_a3_2, u16 *, -8) = (u16) M2C_FIELD(temp_t1, u16 *, 4);
                        M2C_FIELD(temp_a3_2, s32 *, -4) = (s32) M2C_FIELD(temp_t2, s32 *, 8);
                        M2C_FIELD(temp_a3, s32 *, 0x10) = (s32) *(s32 *)(((s32) (M2C_FIELD(temp_t1, u16 *, 6) << 0x10) >> 0xE) + D_8014B4B4_program_800B82B0_1);
                        M2C_FIELD(temp_t3_2, u16 *, 0x10) = (u16) M2C_FIELD(temp_a2, u16 *, 0);
                        temp_a3_3 = temp_a3_2 + 0x10;
                        M2C_FIELD(temp_a3_3, u16 *, -0xA) = (u16) M2C_FIELD(temp_a2, u16 *, 2);
                        M2C_FIELD(temp_a3_3, u16 *, -8) = (u16) M2C_FIELD(temp_a2, u16 *, 4);
                        M2C_FIELD(temp_a3_3, s32 *, -4) = (s32) M2C_FIELD(temp_t2, s32 *, 0xC);
                        var_t3 = temp_t3_2 + 0x10 + 0x10;
                        M2C_FIELD(temp_a3_2, s32 *, 0x10) = (s32) *(s32 *)(((s32) (M2C_FIELD(temp_a2, u16 *, 6) << 0x10) >> 0xE) + D_8014B4B4_program_800B82B0_1);
                        var_a3 = temp_a3_3 + 0x10;
                        D_8011D704_program_800B82B0_1 += 2;
                    }
                    var_t8 += 1;
                    var_t5 += 0x18;
                    var_t9 += 0x18;
                } while (var_t8 < M2C_FIELD(M2C_FIELD(var_s2, s32 **, 0x14), s16 *, 4));
            }
            var_t8_2 = 0;
            if (M2C_FIELD(M2C_FIELD(var_s2, s32 **, 0x14), s16 *, 6) > 0) {
                var_a3_2 = var_t9 + 8;
                var_a2 = var_t3 + 0xC;
                do {
                    temp_a0_6 = M2C_FIELD(var_a3_2, u8 *, 0xF);
                    if (temp_a0_6 & 1) {
                        M2C_FIELD(var_a3_2, u8 *, 0xF) = (u8) (temp_a0_6 & 0xFE);
                        if (M2C_FIELD(var_a3_2, u8 *, 0xE) & 0x40) {
                            var_t2_2 = (u16) *(M2C_FIELD(var_a3_2, u16 *, 0xC) + D_8014BC48_program_800B82B0_1) >> 4;
                        } else {
                            var_t2_2 = (u16) M2C_FIELD(var_a3_2, u16 *, 0xC) >> 4;
                        }
                        temp_v1_6 = var_t2_2 & 0xFFFF;
                        if (M2C_FIELD(var_a3_2, u8 *, 0xE) & 8) {
                            temp_a0_7 = (temp_v1_6 * 0x10) + temp_s4;
                            var_a1_2 = M2C_FIELD(temp_a0_7, s32 **, 0xC);
                            if (var_a1_2 == NULL) {
                                M2C_FIELD(D_80131CD8_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(((temp_v1_6 * 0x14) + D_80131CD0_program_800B82B0_1), s32 *, 0x10);
                                M2C_FIELD(var_s0, s64 *, 0) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 0);
                                M2C_FIELD(var_s0, s64 *, 8) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 8);
                                M2C_FIELD(var_s0, s64 *, 0x10) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 0x10);
                                var_a1_2 = var_s0 + 0x18;
                                M2C_FIELD(temp_a0_7, s32 **, 0xC) = (void *) (var_s0 + 0x28);
                                var_s0 = var_a1_2 + (M2C_FIELD(temp_a0_7, s32 *, 8) * 0x10);
                            } else {
                                M2C_FIELD(temp_a0_7, s32 **, 0xC) = (void *) (var_a1_2 + 0x10);
                            }
                            temp_v1_7 = M2C_FIELD(temp_a0_7, s32 *, 8) - 1;
                            M2C_FIELD(temp_a0_7, s32 *, 8) = temp_v1_7;
                            if (temp_v1_7 == 0) {
                                M2C_FIELD(temp_a0_7, s32 **, 0xC) = NULL;
                            }
                        } else {
                            temp_a0_8 = (temp_v1_6 * 0x10) + temp_s4;
                            var_a1_2 = M2C_FIELD(temp_a0_8, s32 **, 4);
                            if (var_a1_2 == NULL) {
                                M2C_FIELD(D_80131CD8_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(((temp_v1_6 * 0x14) + D_80131CD0_program_800B82B0_1), s32 *, 0x10);
                                M2C_FIELD(var_s1, s64 *, 0) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 0);
                                M2C_FIELD(var_s1, s64 *, 8) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 8);
                                M2C_FIELD(var_s1, s64 *, 0x10) = (s64) M2C_FIELD(D_80131CD8_program_800B82B0_1, s64 *, 0x10);
                                var_a1_2 = var_s1 + 0x18;
                                M2C_FIELD(temp_a0_8, s32 **, 4) = (void *) (var_s1 + 0x28);
                                var_s1 = var_a1_2 + (M2C_FIELD(temp_a0_8, s32 *, 0) * 0x10);
                            } else {
                                M2C_FIELD(temp_a0_8, s32 **, 4) = (void *) (var_a1_2 + 0x10);
                            }
                            temp_v1_8 = M2C_FIELD(temp_a0_8, s32 *, 0) - 1;
                            M2C_FIELD(temp_a0_8, s32 *, 0) = temp_v1_8;
                            if (temp_v1_8 == 0) {
                                M2C_FIELD(temp_a0_8, s32 **, 4) = NULL;
                            }
                        }
                        M2C_FIELD(var_a1_2, s32 *, 0) = 0x04000C2F;
                        M2C_FIELD(var_a1_2, s32 **, 4) = var_t3;
                        M2C_FIELD(var_a1_2, s32 *, 8) = 0xBF000000;
                        M2C_FIELD((var_a1_2 + 8), s32 *, 4) = 0x204;
                        temp_a0_9 = *var_t9;
                        temp_t0_2 = M2C_FIELD(var_a3_2, s32 **, -4);
                        temp_t1_2 = M2C_FIELD(var_a3_2, s32 **, 0);
                        M2C_FIELD(var_t3, u16 *, 0) = (u16) M2C_FIELD(temp_a0_9, u16 *, 0);
                        M2C_FIELD(var_a2, u16 *, -0xA) = (u16) M2C_FIELD(temp_a0_9, u16 *, 2);
                        temp_t2_2 = D_80131CD0_program_800B82B0_1 + (var_t2_2 * 0x14);
                        M2C_FIELD(var_a2, u16 *, -8) = (u16) M2C_FIELD(temp_a0_9, u16 *, 4);
                        M2C_FIELD(var_a2, s32 *, -4) = (s32) M2C_FIELD(temp_t2_2, s32 *, 0);
                        M2C_FIELD(var_a2, s32 *, 0) = (s32) *(s32 *)(((s32) (M2C_FIELD(temp_a0_9, u16 *, 6) << 0x10) >> 0xE) + D_8014B4B4_program_800B82B0_1);
                        temp_t3_3 = var_t3 + 0x10;
                        M2C_FIELD(var_t3, u16 *, 0x10) = (u16) M2C_FIELD(temp_t0_2, u16 *, 0);
                        temp_a2_2 = var_a2 + 0x10;
                        M2C_FIELD(temp_a2_2, u16 *, -0xA) = (u16) M2C_FIELD(temp_t0_2, u16 *, 2);
                        M2C_FIELD(temp_a2_2, u16 *, -8) = (u16) M2C_FIELD(temp_t0_2, u16 *, 4);
                        M2C_FIELD(temp_a2_2, s32 *, -4) = (s32) M2C_FIELD(temp_t2_2, s32 *, 4);
                        M2C_FIELD(var_a2, s32 *, 0x10) = (s32) *(s32 *)(((s32) (M2C_FIELD(temp_t0_2, u16 *, 6) << 0x10) >> 0xE) + D_8014B4B4_program_800B82B0_1);
                        M2C_FIELD(temp_t3_3, u16 *, 0x10) = (u16) M2C_FIELD(temp_t1_2, u16 *, 0);
                        temp_a2_3 = temp_a2_2 + 0x10;
                        M2C_FIELD(temp_a2_3, u16 *, -0xA) = (u16) M2C_FIELD(temp_t1_2, u16 *, 2);
                        M2C_FIELD(temp_a2_3, u16 *, -8) = (u16) M2C_FIELD(temp_t1_2, u16 *, 4);
                        M2C_FIELD(temp_a2_3, s32 *, -4) = (s32) M2C_FIELD(temp_t2_2, s32 *, 8);
                        var_t3 = temp_t3_3 + 0x10 + 0x10;
                        M2C_FIELD(temp_a2_2, s32 *, 0x10) = (s32) *(s32 *)(((s32) (M2C_FIELD(temp_t1_2, u16 *, 6) << 0x10) >> 0xE) + D_8014B4B4_program_800B82B0_1);
                        var_a2 = temp_a2_3 + 0x10;
                        D_8011D704_program_800B82B0_1 += 1;
                    }
                    var_t8_2 += 1;
                    var_a3_2 += 0x18;
                    var_t9 += 0x18;
                } while (var_t8_2 < M2C_FIELD(M2C_FIELD(var_s2, s32 **, 0x14), s16 *, 6));
            }
            var_s2 = M2C_FIELD(var_s2, s32 **, 0x18);
        } while (var_s2 != NULL);
    }
    M2C_FIELD(var_s1, s32 *, 0) = 0xB8000000;
    M2C_FIELD(var_s1, s32 *, 4) = 0;
    M2C_FIELD(var_s0, s32 *, 0) = 0xB8000000;
    M2C_FIELD(var_s0, s32 *, 4) = 0;
}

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

s8 *func_800E5A04_program_800B82B0_1();
s32 func_800FAD74_program_800B82B0_1();
extern char D_8014B970_program_800B82B0_1[];
extern char D_80156D20_program_800B82B0_1[];
extern char D_80156F20_program_800B82B0_1[];
extern char D_80157120_program_800B82B0_1[];

void func_800FADFC_program_800B82B0_1(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v1;
    s16 temp_v1_4;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_a1_4;
    s16 var_a1_5;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_s2;
    s16 var_s2_2;
    s16 var_v0_3;
    s16 var_v0_8;
    s32 *temp_a2;
    s32 *temp_a2_2;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_9;
    s8 *temp_v0_3;
    s8 *temp_v0_6;
    char *var_a0;
    char *var_a0_2;
    s8 var_a1_3;
    s8 var_a1_6;
    s8 var_v0_10;
    s8 var_v0_5;
    u8 *temp_a0_2;
    u8 *temp_a0_4;
    void *temp_s0;
    void *temp_s0_2;
    void *var_s0;
    void *var_s0_2;
    void *var_s3;
    void *var_s3_2;

    var_s2 = 0;
    if (M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
        var_s3 = M2C_FIELD(D_8014B970_program_800B82B0_1, s32 *, 0x54) + 2;
        do {
            var_a1 = 0;
            if (M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
                var_v0 = 0 << 0x10;
                do {
                    temp_v1 = var_a1 + 1;
                    var_a1 = temp_v1;
                    *(s32 *)((var_v0 >> 0x10) + D_80157120_program_800B82B0_1) = 0;
                    var_v0 = var_a1 << 0x10;
                } while (temp_v1 < M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4));
            }
            *(((s32) (var_s2 << 0x10) >> 0xD) + D_80156F20_program_800B82B0_1) = 0;
            var_s0 = M2C_FIELD(var_s3, s32 **, 0x12);
            var_s1 = 0;
            if (M2C_FIELD(var_s3, s16 *, 0) > 0) {
                do {
                    temp_a0 = M2C_FIELD(var_s0, s32 *, 0x30C);
                    var_s0 += 0x310;
                    func_800FAD74_program_800B82B0_1(temp_a0);
                    temp_v0_2 = var_s1 + 1;
                    var_s1 = temp_v0_2;
                } while (temp_v0_2 < M2C_FIELD(var_s3, s16 *, 0));
            }
            var_a1_2 = 0;
            if (M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
                temp_a2 = (var_s2 * 8) + D_80156F20_program_800B82B0_1;
                var_v0_2 = 0 << 0x10;
                do {
                    temp_v1_2 = var_v0_2 >> 0x10;
                    temp_a0_2 = temp_v1_2 + D_80157120_program_800B82B0_1;
                    var_v0_3 = var_a1_2 + 1;
                    if (*temp_a0_2 != 0) {
                        if (temp_v1_2 == var_s2) {
                            *temp_a0_2 = 0;
                        } else {
                            *temp_a2 += 1;
                            var_v0_3 = var_a1_2 + 1;
                        }
                    }
                    var_a1_2 = var_v0_3;
                    var_v0_2 = var_a1_2 << 0x10;
                } while (var_v0_3 < M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4));
            }
            temp_s0 = (var_s2 * 8) + D_80156F20_program_800B82B0_1;
            temp_a0_3 = M2C_FIELD(temp_s0, s32 *, 0) + 1;
            M2C_FIELD(temp_s0, s32 *, 0) = temp_a0_3;
            temp_v0_3 = func_800E5A04_program_800B82B0_1(temp_a0_3, var_a1_2);
            M2C_FIELD(temp_s0, s8 **, 4) = temp_v0_3;
            *temp_v0_3 = (s8) var_s2;
            var_a0 = temp_v0_3 + 1;
            var_a1_3 = 0;
            if (M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
                var_v0_4 = 0 << 0x10;
                do {
                    temp_v1_3 = var_v0_4 >> 0x10;
                    var_v0_5 = var_a1_3 + 1;
                    if ((*(s32 *)(temp_v1_3 + D_80157120_program_800B82B0_1) != 0) && (temp_v1_3 != var_s2)) {
                        *(s8 *)var_a0 = var_a1_3;
                        var_a0 += 1;
                        var_v0_5 = var_a1_3 + 1;
                    }
                    var_a1_3 = var_v0_5;
                    var_v0_4 = var_a1_3 << 0x10;
                } while ((s16) var_v0_5 < M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4));
            }
            temp_v0 = var_s2 + 1;
            var_s2 = temp_v0;
            var_s3 += 0x40;
        } while (temp_v0 < M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4));
    }
    var_s2_2 = 0;
    if (M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
        var_s3_2 = M2C_FIELD(D_8014B970_program_800B82B0_1, s32 *, 0x54) + 2;
        do {
            var_a1_4 = 0;
            if (M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
                var_v0_6 = 0 << 0x10;
                do {
                    temp_v1_4 = var_a1_4 + 1;
                    var_a1_4 = temp_v1_4;
                    *(s32 *)((var_v0_6 >> 0x10) + D_80157120_program_800B82B0_1) = 0;
                    var_v0_6 = var_a1_4 << 0x10;
                } while (temp_v1_4 < M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4));
            }
            *(((s32) (var_s2_2 << 0x10) >> 0xD) + D_80156D20_program_800B82B0_1) = 0;
            var_s0_2 = M2C_FIELD(var_s3_2, s32 **, 0x12);
            var_s1_2 = 0;
            if (M2C_FIELD(var_s3_2, s16 *, 0) > 0) {
                do {
                    temp_v0_5 = var_s1_2 + 1;
                    var_s1_2 = temp_v0_5;
                    *(M2C_FIELD(var_s0_2, u8 *, 5) + D_80157120_program_800B82B0_1) = 1;
                    var_s0_2 += 0x310;
                } while (temp_v0_5 < M2C_FIELD(var_s3_2, s16 *, 0));
            }
            var_a1_5 = 0;
            if (M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
                temp_a2_2 = (var_s2_2 * 8) + D_80156D20_program_800B82B0_1;
                var_v0_7 = 0 << 0x10;
                do {
                    temp_v1_5 = var_v0_7 >> 0x10;
                    temp_a0_4 = temp_v1_5 + D_80157120_program_800B82B0_1;
                    var_v0_8 = var_a1_5 + 1;
                    if (*temp_a0_4 != 0) {
                        if (temp_v1_5 == var_s2_2) {
                            *temp_a0_4 = 0;
                        } else {
                            *temp_a2_2 += 1;
                            var_v0_8 = var_a1_5 + 1;
                        }
                    }
                    var_a1_5 = var_v0_8;
                    var_v0_7 = var_a1_5 << 0x10;
                } while (var_v0_8 < M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4));
            }
            temp_s0_2 = (var_s2_2 * 8) + D_80156D20_program_800B82B0_1;
            temp_a0_5 = M2C_FIELD(temp_s0_2, s32 *, 0) + 1;
            M2C_FIELD(temp_s0_2, s32 *, 0) = temp_a0_5;
            temp_v0_6 = func_800E5A04_program_800B82B0_1(temp_a0_5, var_a1_5);
            M2C_FIELD(temp_s0_2, s8 **, 4) = temp_v0_6;
            *temp_v0_6 = (s8) var_s2_2;
            var_a0_2 = temp_v0_6 + 1;
            var_a1_6 = 0;
            if (M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
                var_v0_9 = 0 << 0x10;
                do {
                    temp_v1_6 = var_v0_9 >> 0x10;
                    var_v0_10 = var_a1_6 + 1;
                    if ((*(s32 *)(temp_v1_6 + D_80157120_program_800B82B0_1) != 0) && (temp_v1_6 != var_s2_2)) {
                        *(s8 *)var_a0_2 = var_a1_6;
                        var_a0_2 += 1;
                        var_v0_10 = var_a1_6 + 1;
                    }
                    var_a1_6 = var_v0_10;
                    var_v0_9 = var_a1_6 << 0x10;
                } while ((s16) var_v0_10 < M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4));
            }
            temp_v0_4 = var_s2_2 + 1;
            var_s2_2 = temp_v0_4;
            var_s3_2 += 0x40;
        } while (temp_v0_4 < M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4));
    }
}

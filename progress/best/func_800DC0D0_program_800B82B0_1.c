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

M2C_UNK func_800DBA84_program_800B82B0_1(s32);      /* extern */
M2C_UNK func_800DBB18_program_800B82B0_1();         /* extern */
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 D_8014B294_program_800B82B0_1;
extern s32 D_8014B3A0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;

typedef struct {
    s16 m0;
    s16 m2;
} Rec_func_800DC0D0_program_800B82B0_1_temp_s1;
typedef struct {
    char pad0[0x22];
    s16 m22;
    char pad24[0x44];
    void *m68;
} Rec_func_800DC0D0_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800DC0D0_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800DC0D0_program_800B82B0_1_D_80129FFC_program_800B82B0_1;
extern Rec_func_800DC0D0_program_800B82B0_1_D_80129FFC_program_800B82B0_1 D_80129FFC_program_800B82B0_1;

void func_800DC0D0_program_800B82B0_1(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 var_a3;
    s16 var_s2;
    s16 var_s3;
    s16 var_v0_2;
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;
    u8 *var_a1;
    u8 temp_a2;
    void *temp_s1;
    void *var_a0;

    if (D_80135BEC_program_800B82B0_1 <= 0) {
        temp_v1 = D_8014E308_program_800B82B0_1 & 0x2060;
        if (temp_v1 == 0) {
            var_s3 = 0;
            if (temp_v1 < D_8014B3A0_program_800B82B0_1) {
                var_v0 = 0 << 0x10;
                do {
                    temp_s1 = *(s32 *)((var_v0 >> 0xE) + D_8014B294_program_800B82B0_1);
                    var_s2 = 0;
                    var_s0 = temp_s1 + 4 + ((((Rec_func_800DC0D0_program_800B82B0_1_temp_s1 *) temp_s1)->m0) * 4);
                    if ((((Rec_func_800DC0D0_program_800B82B0_1_temp_s1 *) temp_s1)->m2) > 0) {
                        do {
                            temp_a0 = *var_s0;
                            var_s0 += 4;
                            func_800DBA84_program_800B82B0_1(temp_a0);
                            temp_v0_2 = var_s2 + 1;
                            var_s2 = temp_v0_2;
                        } while (temp_v0_2 < (((Rec_func_800DC0D0_program_800B82B0_1_temp_s1 *) temp_s1)->m2));
                    }
                    temp_v0 = var_s3 + 1;
                    var_s3 = temp_v0;
                    var_v0 = var_s3 << 0x10;
                } while (temp_v0 < D_8014B3A0_program_800B82B0_1);
            }
            D_8014B3A0_program_800B82B0_1 = 0;
            func_800DBB18_program_800B82B0_1();
            var_a1 = D_8014B970_program_800B82B0_1.m68;
            var_a3 = 0;
            if (D_8014B970_program_800B82B0_1.m22 > 0) {
                var_a0 = var_a1 + 2;
                do {
                    var_v0_2 = var_a3 + 1;
                    if (*var_a1 != 1) {
                        temp_a2 = M2C_FIELD(var_a0, u8 *, -1);
                        if (temp_a2 == 1) {
                            var_v0_2 = var_a3 + 1;
                            if (M2C_FIELD(var_a0, s16 *, 0) != 0) {
                                temp_v0_3 = (u16) M2C_FIELD(var_a0, s16 *, 0) - D_80129FFC_program_800B82B0_1.m2;
                                M2C_FIELD(var_a0, s16 *, 0) = temp_v0_3;
                                var_v0_2 = var_a3 + 1;
                                if ((temp_v0_3 << 0x10) <= 0) {
                                    M2C_FIELD(var_a0, s16 *, 0) = 0;
                                    *var_a1 = temp_a2;
                                }
                            }
                        }
                    }
                    var_a3 = var_v0_2;
                    var_a0 += 0x3C;
                    var_a1 += 0x3C;
                } while (var_v0_2 < D_8014B970_program_800B82B0_1.m22);
            }
        }
    }
}

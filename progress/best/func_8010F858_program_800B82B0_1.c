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

s32 func_8010EF64_program_800B82B0_1(s32, s32 *);   /* extern */
s32 func_8010F6E0_program_800B82B0_1(u8, u8, M2C_UNK); /* extern */
f32 func_80110290_program_800B82B0_1(s32, s32);     /* extern */
s32 func_80110314_program_800B82B0_1(s32, u8, s16, M2C_UNK); /* extern */
void *func_801107F0_program_800B82B0_1(s32, s32, u8, s16, s32); /* extern */
extern s32 D_801ECDD8_program_800B82B0_1;

typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_8010F858_program_800B82B0_1_temp_v0;
typedef struct {
    char pad0[0x2];
    s16 m2;
} Rec_func_8010F858_program_800B82B0_1_D_80136464_program_800B82B0_1;
extern Rec_func_8010F858_program_800B82B0_1_D_80136464_program_800B82B0_1 D_80136464_program_800B82B0_1;

f32 func_8010F858_program_800B82B0_1(s32 arg4) {
    s32 sp18;
    f32 var_fs0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s6;
    s32 var_s3;
    s32 var_s3_2;
    u8 temp_s1;
    u8 temp_s1_2;
    u8 temp_s2;
    u8 temp_s2_2;
    void *temp_v0;
    void *temp_v0_2;

    var_fs0 = 0.0f;
    var_s3 = 0;
    temp_s6 = func_8010EF64_program_800B82B0_1(arg4, &sp18);
    if ((sp18 - 1) > 0) {
        do {
            temp_v0 = temp_s6 + var_s3;
            var_s3 += 1;
            temp_s1 = (((Rec_func_8010F858_program_800B82B0_1_temp_v0 *) temp_v0)->m0);
            temp_s2 = (((Rec_func_8010F858_program_800B82B0_1_temp_v0 *) temp_v0)->m1);
            temp_s0 = func_8010F6E0_program_800B82B0_1(temp_s1, temp_s2, 0) * 0xC;
            temp_s0_2 = func_80110314_program_800B82B0_1(D_801ECDD8_program_800B82B0_1 + temp_s0, temp_s1, D_80136464_program_800B82B0_1.m2, 0xFF);
            var_fs0 += func_80110290_program_800B82B0_1(temp_s0_2, func_80110314_program_800B82B0_1(D_801ECDD8_program_800B82B0_1 + temp_s0, temp_s2, D_80136464_program_800B82B0_1.m2, 0xFF));
        } while (var_s3 < (sp18 - 1));
    }
    var_s3_2 = 1;
    if ((sp18 - 1) > 1) {
        do {
            temp_v0_2 = var_s3_2 + temp_s6;
            temp_s1_2 = M2C_FIELD(temp_v0_2, u8 *, 0);
            temp_s2_2 = M2C_FIELD(temp_v0_2, u8 *, 1);
            temp_s0_3 = func_8010F6E0_program_800B82B0_1(M2C_FIELD(temp_v0_2, u8 *, -1), temp_s1_2, 0);
            var_s3_2 += 1;
            var_fs0 += M2C_FIELD(func_801107F0_program_800B82B0_1(D_801ECDD8_program_800B82B0_1 + (temp_s0_3 * 0xC), D_801ECDD8_program_800B82B0_1 + (func_8010F6E0_program_800B82B0_1(temp_s1_2, temp_s2_2, 0) * 0xC), temp_s1_2, D_80136464_program_800B82B0_1.m2, 0xFF), f32 *, 4);
        } while (var_s3_2 < (sp18 - 1));
    }
    return var_fs0;
}

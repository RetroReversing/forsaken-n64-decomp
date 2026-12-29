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

M2C_UNK func_8011184C_program_800B82B0_1(M2C_UNK *); /* extern */
extern f32 D_800C4B00_program_800B82B0_1;
extern M2C_UNK D_80136D70_program_800B82B0_1;
extern M2C_UNK D_801E75F0_program_800B82B0_1;
extern f32 D_801ED568_program_800B82B0_1;

void func_801119C8_program_800B82B0_1(void) {
    s32 sp10[16];
    f32 sp14;
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_s0;
    f32 *temp_v1_2;
    f32 *var_a1;
    f32 temp_fv1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_v0;
    s32 var_v1;
    u8 temp_v1;
    u8 temp_v1_3;

    var_s1 = 0;
    var_s0 = &D_801E75F0_program_800B82B0_1;
    do {
        func_8011184C_program_800B82B0_1(var_s0);
        var_s1 += 1;
        var_s0 += 0x210;
    } while (var_s1 < 4);
    var_v1 = 0;
    do {
        (&sp10[0])[(var_v1 & 0xFF)] = 0.0f;
        var_v1 += 1;
        
    } while ((u32) (var_v1 & 0xFF) < 4U);
    var_s1_2 = 0;
    var_a0 = &D_80136D70_program_800B82B0_1;
    do {
        temp_v1 = M2C_FIELD(var_a0, u8 *, 1);
        if (temp_v1 == 1) {
            sp14 += (f32) M2C_FIELD(var_a0, u8 *, 0);
        } else if (((s32) temp_v1 >= 2) && ((s32) temp_v1 < 4)) {
            temp_v1_2 = &(&sp10[0])[temp_v1];
            temp_fv1 = (f32) M2C_FIELD(var_a0, u8 *, 0);
            if (*temp_v1_2 < temp_fv1) {
                *temp_v1_2 = temp_fv1;
            }
        }
        var_s1_2 += 1;
        var_a0 += 2;
    } while (var_s1_2 < 0x2A);
    var_s1_3 = 0;
    var_a1 = &D_801ED568_program_800B82B0_1;
    var_a0_2 = &D_80136D70_program_800B82B0_1;
    do {
        temp_v1_3 = M2C_FIELD(var_a0_2, u8 *, 1);
        if (temp_v1_3 == 0) {
            *var_a1 = 0.0f;
        } else {
            *var_a1 = ((f32) M2C_FIELD(var_a0_2, u8 *, 0) * D_800C4B00_program_800B82B0_1) / (&sp10[0])[temp_v1_3];
        }
        var_a1 += 4;
        var_s1_3 += 1;
        var_a0_2 += 2;
    } while (var_s1_3 < 0x2A);
}

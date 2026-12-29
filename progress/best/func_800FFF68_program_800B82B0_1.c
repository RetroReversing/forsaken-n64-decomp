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

s32 func_800C9814_program_800B82B0_1(f32, f32, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s16); /* extern */
extern char D_8012A520_program_800B82B0_1[];
extern s32 D_801572C0_program_800B82B0_1;

void func_800FFF68_program_800B82B0_1(void *arg0, void *arg1) {
    s32 sp38;
    u16 sp46;
    s16 temp_a0_2;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 temp_a0;
    s32 temp_fp;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    void *var_s1;

    temp_v1 = M2C_FIELD(arg1, s16 *, 0x102);
    if (temp_v1 != 0) {
        temp_s3 = D_801572C0_program_800B82B0_1 + 0x140;
        var_s0 = 0;
        var_s2 = 0;
        var_s1 = arg1;
        sp38 = 0x1000 / temp_v1;
        temp_fp = M2C_FIELD(arg0, u16 *, 0x1C) - 1;
        sp46 = M2C_FIELD(arg0, u16 *, 0x1A) - 1;
        do {
            if (M2C_FIELD(var_s1, s16 *, 0x104) != 0) {
                temp_a0 = (s16) *(s32 *)((((var_s0 + M2C_FIELD(arg1, s16 *, 0x100) + 0x400) & 0xFFF) * 2) + D_8012A520_program_800B82B0_1) >> 8;
                temp_v0 = var_s0 + M2C_FIELD(arg1, s16 *, 0x100);
                var_s0 += sp38;
                temp_a0_2 = temp_a0 + sp46;
                temp_v1_2 = ((s16) *(s32 *)(((temp_v0 & 0xFFF) * 2) + D_8012A520_program_800B82B0_1) >> 8) + temp_fp;
                func_800C9814_program_800B82B0_1((f32) temp_a0_2, (f32) temp_v1_2, temp_a0_2, 0, temp_s3, 4, 4, 0, 2, 0xFF, 0xFF, 0xFF, 0xAA, temp_a0_2, temp_v1_2);
            }
            var_s2 += 1;
            var_s1 += 2;
        } while (var_s2 < 4);
    }
}

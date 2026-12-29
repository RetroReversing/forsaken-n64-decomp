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

M2C_UNK func_800C9814_program_800B82B0_1(f32, f32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern f32 D_800BA1AC_program_800B82B0_1;
extern f32 D_800BA1B0_program_800B82B0_1;
extern s32 D_801572C0_program_800B82B0_1;

void func_800FFE48_program_800B82B0_1(void *arg0, void *arg1, f32 arg2) {
    f32 temp_fs1;
    f32 temp_fs2;
    f32 var_fs0;
    s32 temp_s2;
    s32 var_s0;
    u8 temp_v1;

    var_s0 = 0;
    temp_v1 = M2C_FIELD(arg1, u8 *, 0xF0);
    var_fs0 = ((f32) M2C_FIELD(arg0, u16 *, 0x1A) + D_800BA1AC_program_800B82B0_1) - (f32) (temp_v1 * 4);
    temp_s2 = D_801572C0_program_800B82B0_1 + 0x140;
    temp_fs1 = (f32) M2C_FIELD(arg0, u16 *, 0x1C) + arg2;
    if (temp_v1 != 0) {
        temp_fs2 = D_800BA1B0_program_800B82B0_1;
        do {
            func_800C9814_program_800B82B0_1(var_fs0, temp_fs1, 0, temp_s2, 4, 4, 0, 2, 0xFF, 0xFF, 0xFF, 0xC8);
            var_s0 += 1;
            var_fs0 += temp_fs2;
        } while (var_s0 < (s32) M2C_FIELD(arg1, u8 *, 0xF0));
    }
}

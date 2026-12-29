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

void *func_8010D7AC_program_800B82B0_1();
extern s32 D_8014B9C4_program_800B82B0_1;

s32 func_80114528_program_800B82B0_1(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    s16 temp_v1;
    s16 var_s3;
    s32 var_v0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *var_s0;

    temp_s1 = M2C_FIELD(arg1, s32 **, 0x58);
    var_s0 = arg1 + 0x90;
    if (arg3 == 0) {
        var_s0 = arg1 + 0x78;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0xE0) == 1) {
        var_fs2 = (f32) M2C_FIELD(temp_s1, s16 *, 0);
        var_fs1 = (f32) M2C_FIELD(temp_s1, s16 *, 2);
        var_fs0 = (f32) M2C_FIELD(temp_s1, s16 *, 4);
        var_s3 = M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0xB0), s16 *, 0xE);
    } else {
        temp_v1 = M2C_FIELD(temp_s1, s16 *, 0xF4);
        temp_v0 = arg1 + (temp_v1 * 0xC);
        var_fs2 = M2C_FIELD(temp_v0, f32 *, 0x18);
        var_fs1 = M2C_FIELD(temp_v0, f32 *, 0x1C);
        var_fs0 = M2C_FIELD(temp_v0, f32 *, 0x20);
        var_s3 = (s16) M2C_FIELD(((temp_v1 * 4) + arg1), s32 *, 0x48);
    }
    if (M2C_FIELD(var_s0, s32 *, 0x10) == 0) {
        temp_v0_2 = func_8010D7AC_program_800B82B0_1(arg0, temp_s1, arg1);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(var_s0, s32 *, 0x10) = 1;
            M2C_FIELD(var_s0, f32 *, 0) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0);
            M2C_FIELD(var_s0, f32 *, 4) = (f32) M2C_FIELD(temp_v0_2, f32 *, 4);
            M2C_FIELD(var_s0, f32 *, 8) = (f32) M2C_FIELD(temp_v0_2, f32 *, 8);
            M2C_FIELD(var_s0, f32 *, 0xC) = (f32) (2.0f * (f32) M2C_FIELD(temp_s1, s16 *, 0xF6));
            M2C_FIELD(var_s0, s32 *, 0x14) = (s32) (D_8014B9C4_program_800B82B0_1 + (var_s3 << 6));
        }
    }
    var_v0 = arg4;
    if (arg4 == 0) {
        M2C_FIELD(arg1, s8 *, 0xB) = 2;
        M2C_FIELD(arg1, f32 *, 0x6C) = var_fs2;
        M2C_FIELD(arg1, f32 *, 0x70) = var_fs1;
        M2C_FIELD(arg1, f32 *, 0x74) = var_fs0;
        M2C_FIELD(arg1, s8 *, 1) = (s8) var_s3;
        M2C_FIELD(arg1, f32 *, 0xA8) = (f32) M2C_FIELD(temp_s1, s16 *, 0xF6);
        var_v0 = 1;
    }
    return var_v0;
}

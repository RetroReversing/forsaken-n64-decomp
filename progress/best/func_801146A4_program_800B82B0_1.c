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

s32 func_80114238_program_800B82B0_1(void *);       /* extern */
extern f32 D_800C4D84_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;

s32 func_801146A4_program_800B82B0_1(void *arg1, s32 arg3, s32 arg4) {
    f32 var_ft0;
    f32 var_ft1;
    f32 var_ft2;
    s16 temp_v1;
    s16 var_a1;
    s32 var_a2;
    s32 var_v0;
    void *temp_s0;
    void *temp_v0;
    void *var_a0;

    temp_s0 = M2C_FIELD(arg1, M2C_UNK **, 0x58);
    if (M2C_FIELD(temp_s0, u8 *, 0xE0) == 1) {
        var_a2 = func_80114238_program_800B82B0_1(temp_s0);
    } else {
        var_a2 = M2C_FIELD(((M2C_FIELD(temp_s0, s16 *, 0xF4) * 4) + arg1), s32 *, 0x1AC);
    }
    var_a0 = arg1 + 0x90;
    if (arg3 == 0) {
        var_a0 = arg1 + 0x78;
    }
    if (M2C_FIELD(temp_s0, u8 *, 0xE0) == 1) {
        var_ft2 = (f32) M2C_FIELD(temp_s0, s16 *, 0);
        var_ft1 = (f32) M2C_FIELD(temp_s0, s16 *, 2);
        var_ft0 = (f32) M2C_FIELD(temp_s0, s16 *, 4);
        var_a1 = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xB0), s16 *, 0xE);
    } else {
        temp_v1 = M2C_FIELD(temp_s0, s16 *, 0xF4);
        temp_v0 = arg1 + (temp_v1 * 0xC);
        var_ft2 = M2C_FIELD(temp_v0, f32 *, 0x18);
        var_ft1 = M2C_FIELD(temp_v0, f32 *, 0x1C);
        var_ft0 = M2C_FIELD(temp_v0, f32 *, 0x20);
        var_a1 = (s16) M2C_FIELD(((temp_v1 * 4) + arg1), s32 *, 0x48);
    }
    if ((M2C_FIELD(var_a0, s32 *, 0x10) == 0) && (var_a2 == 1)) {
        M2C_FIELD(var_a0, s32 *, 0x10) = var_a2;
        M2C_FIELD(var_a0, f32 *, 0) = var_ft2;
        M2C_FIELD(var_a0, f32 *, 4) = var_ft1;
        M2C_FIELD(var_a0, f32 *, 8) = var_ft0;
        M2C_FIELD(var_a0, f32 *, 0xC) = (f32) ((f32) M2C_FIELD(temp_s0, s16 *, 0xF6) * D_800C4D84_program_800B82B0_1);
        M2C_FIELD(var_a0, s32 *, 0x14) = (s32) (D_8014B9C4_program_800B82B0_1 + (var_a1 << 6));
    }
    var_v0 = arg4;
    if (arg4 == 0) {
        M2C_FIELD(arg1, s8 *, 0xB) = 2;
        M2C_FIELD(arg1, f32 *, 0x6C) = var_ft2;
        M2C_FIELD(arg1, f32 *, 0x70) = var_ft1;
        M2C_FIELD(arg1, f32 *, 0x74) = var_ft0;
        M2C_FIELD(arg1, s8 *, 1) = (s8) var_a1;
        M2C_FIELD(arg1, f32 *, 0xA8) = (f32) M2C_FIELD(temp_s0, s16 *, 0xF6);
        var_v0 = 1;
    }
    return var_v0;
}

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

extern f32 D_800C4AFC_program_800B82B0_1;

void func_8011184C_program_800B82B0_1(void *arg0) {
    s32 var_a2;
    s32 var_a2_2;
    void *var_a1;
    void *var_a1_2;
    void *var_v1;
    void *var_v1_2;

    var_a2 = 0;
    var_a1 = arg0;
    var_v1 = arg0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 1;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x98) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
    __repair_rows: {
        M2C_FIELD(var_a1, f32 *, 0xF4) = 0.0f;
        M2C_FIELD(var_v1, f32 *, 0xB4) = 0.0f;
        M2C_FIELD(var_v1, f32 *, 0xB0) = 0.0f;
        M2C_FIELD(var_v1, f32 *, 0xAC) = 0.0f;
        M2C_FIELD(var_a1, s32 *, 0x10C) = 0;
        var_a1 += 4;
        var_a2 += 1;
        var_v1 += 0xC;
    }
if (var_a2 < 6) goto __repair_rows;
    var_a2_2 = 0;
    var_v1_2 = arg0;
    var_a1_2 = arg0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
    M2C_FIELD(arg0, f32 *, 0x12C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x128) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x124) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x148) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x140) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x13C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x138) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x134) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x130) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x170) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x16C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x17C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x178) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x174) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x194) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x190) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
    do {
        M2C_FIELD(var_a1_2, s32 *, 0x1AC) = 0;
        M2C_FIELD(var_v1_2, f32 *, 0x20) = 0.0f;
        M2C_FIELD(var_v1_2, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(var_v1_2, f32 *, 0x18) = 0.0f;
        var_v1_2 += 0xC;
        M2C_FIELD(var_a1_2, s32 *, 0x48) = 0;
        var_a2_2 += 1;
        var_a1_2 += 4;
    } while (var_a2_2 < 4);
    M2C_FIELD(arg0, s32 *, 0x1C0) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    M2C_FIELD(arg0, f32 *, 0x1E4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1DC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1D0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) D_800C4AFC_program_800B82B0_1;
    M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) D_800C4AFC_program_800B82B0_1;
}

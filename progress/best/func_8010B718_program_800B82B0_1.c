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

extern f32 D_800C4694_program_800B82B0_1;
extern f32 D_800C4698_program_800B82B0_1;
extern f32 D_800C469C_program_800B82B0_1;
extern f32 D_800C46A0_program_800B82B0_1;
extern f32 D_800C46A4_program_800B82B0_1;
extern f32 D_800C46A8_program_800B82B0_1;
extern f32 D_80136450_program_800B82B0_1;
extern f32 D_80136454_program_800B82B0_1;
extern f32 D_80136458_program_800B82B0_1;

void func_8010B718_program_800B82B0_1(void *arg0, s32 arg1, void *arg2) {
    f32 temp_ft1;
    f32 temp_ft3;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_ft2;
    s32 var_v1;
    s32 var_v1_2;

    temp_ft1 = (f32) arg1 * D_800C4694_program_800B82B0_1;
    temp_ft3 = D_800C4698_program_800B82B0_1 - temp_ft1;
    var_ft2 = ((f32) M2C_FIELD(arg0, u8 *, 0) * temp_ft1) + (D_80136450_program_800B82B0_1 * temp_ft3);
    if (D_800C469C_program_800B82B0_1 < var_ft2) {
        var_ft2 = D_800C469C_program_800B82B0_1;
    }
    var_ft0 = ((f32) M2C_FIELD(arg0, u8 *, 1) * temp_ft1) + (D_80136454_program_800B82B0_1 * temp_ft3);
    if (D_800C469C_program_800B82B0_1 < var_ft0) {
        var_ft0 = D_800C469C_program_800B82B0_1;
    }
    var_ft1 = ((f32) M2C_FIELD(arg0, u8 *, 2) * temp_ft1) + (D_80136458_program_800B82B0_1 * temp_ft3);
    if (D_800C469C_program_800B82B0_1 < var_ft1) {
        var_ft1 = D_800C469C_program_800B82B0_1;
    }
    if (D_800C46A0_program_800B82B0_1 <= var_ft2) {
        var_v1 = (s32) (var_ft2 - D_800C46A0_program_800B82B0_1) | 0x80000000;
    } else {
        var_v1 = (s32) var_ft2;
    }
    M2C_FIELD(arg2, s8 *, 0) = (s8) var_v1;
    if (!(D_800C46A4_program_800B82B0_1 <= var_ft0)) {
        var_v1_2 = (s32) var_ft0;
    } else {
        var_v1_2 = (s32) (var_ft0 - D_800C46A4_program_800B82B0_1) | 0x80000000;
    }
    M2C_FIELD(arg2, s8 *, 1) = (s8) var_v1_2;
    if (!(D_800C46A8_program_800B82B0_1 <= var_ft1)) {
        M2C_FIELD(arg2, s8 *, 2) = (s8) (s32) var_ft1;
        return;
    }
    M2C_FIELD(arg2, s8 *, 2) = (s8) ((s32) (var_ft1 - D_800C46A8_program_800B82B0_1) | 0x80000000);
}

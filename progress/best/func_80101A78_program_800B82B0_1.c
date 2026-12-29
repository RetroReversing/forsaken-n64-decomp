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

void fontDrawString(s32, u8 *, s16, s16); /* matched callee */
s16 fontTextWidth(s32, u8 *); /* matched callee */
void func_800C875C_program_800B82B0_1(s8, s8, s8, s8); /* matched callee */
extern M2C_UNK func_800D84A8_program_800B82B0_1;
extern f32 D_800BBC14_program_800B82B0_1;
extern f32 D_800BBC18_program_800B82B0_1;
extern f32 D_800BBC1C_program_800B82B0_1;
extern f32 D_800BBC20_program_800B82B0_1;
extern f32 D_800BBC24_program_800B82B0_1;
extern M2C_UNK D_801234F8_program_800B82B0_1;
extern M2C_UNK gCrashFontTable;

void func_80101A78_program_800B82B0_1(s32 arg0, u8 *arg1, u16 arg2, s16 arg3, u16 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, s32 arg10) {
    u16 sp16;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    s16 var_s2;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_v0;
    u8 var_a0;
    u8 var_a1_2;
    u8 var_a2;

    var_s2 = arg3;
    sp16 = arg2;
    if (arg4 == 0) {
        fontTextWidth(arg0, arg1);
    }
    if (arg0 == &func_800D84A8_program_800B82B0_1) {
        var_s2 = arg3 - 1;
    }
    if (arg0 == &gCrashFontTable) {
        var_s2 -= 2;
    }
    if (arg0 == &D_801234F8_program_800B82B0_1) {
        var_s2 -= 1;
    }
    var_a0 = arg6;
    if (arg5 != 0) {
        var_v0 = arg10;
        if (arg10 < 0) {
            var_v0 = arg10 + 0xF;
        }
        temp_fv0 = (f32) (arg10 - ((var_v0 >> 4) * 0x10)) * D_800BBC14_program_800B82B0_1;
        temp_ft0 = D_800BBC18_program_800B82B0_1 - ((f32) arg6 * temp_fv0);
        temp_ft2 = D_800BBC18_program_800B82B0_1 - ((f32) arg7 * temp_fv0);
        temp_ft1 = D_800BBC18_program_800B82B0_1 - ((f32) arg8 * temp_fv0);
        if (!(D_800BBC1C_program_800B82B0_1 <= temp_ft0)) {
            var_a0_2 = (s32) temp_ft0;
        } else {
            var_a0_2 = (s32) (temp_ft0 - D_800BBC1C_program_800B82B0_1) | 0x80000000;
        }
        var_a0 = var_a0_2 & 0xFF;
        if (!(D_800BBC20_program_800B82B0_1 <= temp_ft2)) {
            var_a1 = (s32) temp_ft2;
        } else {
            var_a1 = (s32) (temp_ft2 - D_800BBC20_program_800B82B0_1) | 0x80000000;
        }
        var_a1_2 = var_a1 & 0xFF;
        if (!(D_800BBC24_program_800B82B0_1 <= temp_ft1)) {
            var_a2 = (s32) temp_ft1 & 0xFF;
        } else {
            var_a2 = ((s32) (temp_ft1 - D_800BBC24_program_800B82B0_1) | 0x80000000) & 0xFF;
        }
    } else {
        var_a1_2 = arg7;
        var_a2 = arg8;
    }
    func_800C875C_program_800B82B0_1((s8) var_a0, (s8) var_a1_2, (s8) var_a2, -1);
    fontDrawString(arg0, arg1, (s16) (sp16 - (fontTextWidth(arg0, arg1) / 2)), var_s2);
}

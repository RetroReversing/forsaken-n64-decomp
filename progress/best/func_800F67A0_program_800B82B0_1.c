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

s32 func_800F66A4_program_800B82B0_1();
s32 sfxStart3D(s32, s32 *, void *, s32, f32); /* extern */
extern f32 D_800B98DC_program_800B82B0_1;
extern char D_8012D978_program_800B82B0_1[];
extern char D_8012DBC8_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern char D_80157160_program_800B82B0_1[];

void func_800F67A0_program_800B82B0_1(void *arg0, s32 arg1) {
    s16 temp_v0;
    s16 var_a2;
    s16 var_s2;
    s32 temp_a0;
    s32 temp_hi;
    s32 var_s0_2;
    u8 temp_v1;
    u8 var_s0;

    var_s2 = -1;
    var_a2 = 0;
    var_s0 = M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0xC) + D_80157160_program_800B82B0_1), u8 *, 9);
loop_1:
    var_s0_2 = var_s0 + arg1;
    if ((var_s0_2 & 0xFF) == 0xFF) {
        var_s0_2 = 0x12;
    }
    temp_a0 = var_s0_2 & 0xFF;
    temp_hi = MULTU_HI(temp_a0, 0xAF286BCB);
    var_s0 = temp_a0 - (((u32) (temp_hi + ((u32) (temp_a0 - temp_hi) >> 1)) >> 4) * 0x13);
    temp_v1 = *((M2C_FIELD(arg0, s16 *, 0xF4) * 0x13) + D_8012DBC8_program_800B82B0_1 + (var_s0 & 0xFF));
    temp_v0 = var_a2 + 1;
    if (M2C_FIELD((temp_v1 + arg0), u8 *, 0x11D) == 0) {
        var_a2 = temp_v0;
        if (temp_v0 < 0x13) {
            goto loop_1;
        }
    } else {
        var_s2 = (s16) temp_v1;
    }
    if (var_s2 == -1) {
        func_800F66A4_program_800B82B0_1(arg0, var_a2, D_8012DBC8_program_800B82B0_1);
        return;
    }
    sfxStart3D(0x43, D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B98DC_program_800B82B0_1);
    M2C_FIELD(arg0, u8 *, 0xE2) = (u8) var_s2;
    M2C_FIELD(arg0, s8 *, 0xEE) = (s8) (*(M2C_FIELD(arg0, u8 *, 0xE2) + D_8012D978_program_800B82B0_1) * 2);
    M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0xC) + D_80157160_program_800B82B0_1), u8 *, 9) = var_s0;
}

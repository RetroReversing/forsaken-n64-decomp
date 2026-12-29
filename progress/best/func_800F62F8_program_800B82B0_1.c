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

s32 func_800F61D0_program_800B82B0_1();
s16 func_800F64DC_program_800B82B0_1();
s32 sfxStart3D(s32, s32 *, void *, s32, f32); /* extern */
extern f32 D_800B98B8_program_800B82B0_1;
extern char D_8012D970_program_800B82B0_1[];
extern char D_8012DBB0_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern char D_80157160_program_800B82B0_1[];

void func_800F62F8_program_800B82B0_1(void *arg0, s32 arg1) {
    s16 var_s2;
    s16 var_s3;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_hi;
    s32 var_s0_2;
    u16 temp_v1;
    u8 temp_a1;
    u8 var_s0;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xDC);
    var_s2 = 7;
    if (temp_v1 & 1) {
        M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (temp_v1 & 0xFFFE);
        M2C_FIELD(arg0, s16 *, 0xC6) = 0;
    }
    var_s3 = 0;
    var_s0 = M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0xC) + D_80157160_program_800B82B0_1), u8 *, 8);
loop_3:
    var_s0_2 = var_s0 + arg1;
    if ((var_s0_2 & 0xFF) == 0xFF) {
        var_s0_2 = 6;
    }
    temp_a0 = var_s0_2 & 0xFF;
    temp_hi = (var_s0_2 & 0xFF) / 7;
    var_s0 = temp_a0 - (((u32) (temp_hi + ((u32) (temp_a0 - temp_hi) >> 1)) >> 2) * 7);
    temp_a1 = *((M2C_FIELD(arg0, s16 *, 0xF4) * 6) + D_8012DBB0_program_800B82B0_1 + (var_s0 & 0xFF));
    var_v0 = var_s3 + 1;
    if ((M2C_FIELD((arg0 + temp_a1), u8 *, 0x114) == 7) || (var_s2 = func_800F64DC_program_800B82B0_1(arg0, temp_a1), var_v0 = var_s3 + 1, (var_s2 == 7))) {
        var_s3 = var_v0;
        if (var_v0 >= 7) {
            if (var_s2 == 7) {
                func_800F61D0_program_800B82B0_1(arg0);
                return;
            }
            goto block_11;
        }
        goto loop_3;
    }
block_11:
    sfxStart3D(0x43, D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B98B8_program_800B82B0_1);
    M2C_FIELD(arg0, u8 *, 0xE1) = (u8) var_s2;
    M2C_FIELD(arg0, s8 *, 0xEC) = (s8) (*(M2C_FIELD(arg0, u8 *, 0xE1) + D_8012D970_program_800B82B0_1) * 2);
    M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0xC) + D_80157160_program_800B82B0_1), u8 *, 8) = var_s0;
}

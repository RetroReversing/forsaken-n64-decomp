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

s32 func_800D09A4_program_800B82B0_1(void *, void *, s16); /* extern */
M2C_UNK func_800D14E8_program_800B82B0_1();         /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern void *D_80127E10_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800D2FB8_program_800B82B0_1(void *arg0) {
    s16 sp18[3];
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_v0;
    void *temp_s0;
    void *temp_s1;

    M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 0x1C) = 4;
    func_800D14E8_program_800B82B0_1();
    temp_v0 = M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 0x2C);
    switch (temp_v0) {
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
        break;
    case 4:
        temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
        temp_fv1 = (f32) (M2C_FIELD(temp_s0, s16 *, 0) - M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 0));
        temp_ft0 = (f32) (M2C_FIELD(temp_s0, s16 *, 2) - M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 4));
        temp_fv0 = (f32) (M2C_FIELD(temp_s0, s16 *, 4) - M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 8));
        temp_s1 = M2C_FIELD(D_80127E10_program_800B82B0_1, M2C_UNK **, 0x28);
        temp_fs0 = sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0));
        if ((func_800D09A4_program_800B82B0_1(temp_s0, temp_s1, M2C_FIELD(arg0, s16 *, 0xE)) != 0) || ((temp_fs0 <= (f32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s16 *, 0x32)) && (M2C_FIELD(temp_s1, s16 *, 0xD4) != 0))) {
            sp18[0] = M2C_FIELD(temp_s1, u16 *, 0) - (u16) M2C_FIELD(temp_s0, s16 *, 0);
            sp18[1] = M2C_FIELD(temp_s1, u16 *, 2) - (u16) M2C_FIELD(temp_s0, s16 *, 2);
            sp18[2] = M2C_FIELD(temp_s1, u16 *, 4) - (u16) M2C_FIELD(temp_s0, s16 *, 4);
            if (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s0, s32 *, 0xB0), temp_s0, sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(temp_s1, s32 *, 0xB0)) != 0) {
                M2C_FIELD(arg0, M2C_UNK **, 0x58) = (void *) M2C_FIELD(D_80127E10_program_800B82B0_1, M2C_UNK **, 0x28);
            }
        }
        break;
    }
}

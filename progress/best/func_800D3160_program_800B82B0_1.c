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

u32 guRandom(void); /* matched callee */
s32 func_800D09A4_program_800B82B0_1(void *, s32, M2C_UNK); /* extern */
void *func_800E0804_program_800B82B0_1(s8 *, u16, u16); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, u16 *, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_80129804_program_800B82B0_1;
extern void *D_801319A0_program_800B82B0_1;
extern s32 D_8014B780_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800D3160_program_800B82B0_1(void *arg0) {
    u16 sp18[3];
    s8 sp20[2];
    s8 sp23;
    u16 sp24;
    u16 sp26;
    u16 sp28;
    u16 sp2A;
    u16 sp2C;
    u16 sp2E;
    u16 sp30;
    u16 sp32;
    u16 sp34;
    u16 sp36;
    s32 sp3C;
    s32 temp_a1;
    s32 var_a0;
    u16 temp_a0;
    u16 temp_a1_2;
    u16 temp_a2;
    u16 temp_v1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1_2;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x58);
    var_a0 = 4;
    if (M2C_FIELD(arg0, u8 *, 0x50) == 0x18) {
        var_a0 = 8;
    }
    if (((s32) M2C_FIELD(arg0, u8 *, 0x52) < var_a0) && (M2C_FIELD(temp_s0, u8 *, 0xEE) == 0) && (temp_a1 != 0) && (func_800D09A4_program_800B82B0_1(temp_s0, temp_a1, 0x200) != 0)) {
        sp18[0] = (u16) ((s32) (M2C_FIELD(temp_s0, s16 *, 0xF6) * -M2C_FIELD(temp_s0, s16 *, 8)) >> 0xC);
        sp18[1] = (u16) ((s32) (M2C_FIELD(temp_s0, s16 *, 0xF6) * -M2C_FIELD(temp_s0, s16 *, 0xA)) >> 0xC);
        sp18[2] = (u16) ((s32) (M2C_FIELD(temp_s0, s16 *, 0xF6) * -M2C_FIELD(temp_s0, s16 *, 0xC)) >> 0xC);
        if (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s0, s32 *, 0xB0), temp_s0, sp18, &D_8014BC20_program_800B82B0_1, 0) != 0) {
            temp_a1_2 = sp18[0] + M2C_FIELD(temp_s0, u16 *, 0);
            sp18[0] = temp_a1_2;
            temp_a0 = sp18[1] + M2C_FIELD(temp_s0, u16 *, 2);
            sp18[1] = temp_a0;
            temp_a2 = M2C_FIELD(temp_s0, u16 *, 4);
            sp20[0] = 0x19;
            sp20[1] = 0;
            sp24 = temp_a1_2;
            sp26 = temp_a0;
            temp_v1 = sp18[2] + temp_a2;
            sp18[2] = temp_v1;
            sp28 = temp_v1;
            sp2A = (u16) M2C_FIELD(temp_s0, s16 *, 8);
            sp2C = (u16) M2C_FIELD(temp_s0, s16 *, 0xA);
            sp2E = (u16) M2C_FIELD(temp_s0, s16 *, 0xC);
            sp30 = M2C_FIELD(temp_s0, u16 *, 0x10);
            sp32 = M2C_FIELD(temp_s0, u16 *, 0x12);
            sp34 = M2C_FIELD(temp_s0, u16 *, 0x14);
            sp36 = M2C_FIELD(D_801319A0_program_800B82B0_1, u16 *, 0xE);
            sp23 = 0;
            sp3C = M2C_FIELD(arg0, s32 *, 8);
            temp_v0 = func_800E0804_program_800B82B0_1(sp20, temp_a1_2, temp_a2);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, M2C_UNK **, 0x74) = arg0;
                M2C_FIELD(temp_v0, s32 *, 0x78) = 0;
                temp_v1_2 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1;
                M2C_FIELD(temp_s0, u8 *, 0xEE) = (u8) (M2C_FIELD(temp_v1_2, u8 *, 0x1B) + (guRandom() % (s16) M2C_FIELD(temp_v1_2, s16 *, 0x1A)));
                M2C_FIELD(arg0, u8 *, 0x52) = (u8) (M2C_FIELD(arg0, u8 *, 0x52) + 1);
                D_8014B780_program_800B82B0_1 += 1;
            }
        }
    }
}

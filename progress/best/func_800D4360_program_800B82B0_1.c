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
s32 func_800D06AC_program_800B82B0_1();
s32 func_800D0B60_program_800B82B0_1();
s32 func_800D210C_program_800B82B0_1();
s32 func_800D4850_program_800B82B0_1();
s32 func_800E8588_program_800B82B0_1();
s32 func_800E894C_program_800B82B0_1();
s32 func_80105BCC_program_800B82B0_1();
extern char D_80129804_program_800B82B0_1[];
extern u16 D_80129FFE_program_800B82B0_1;
extern s32 D_8014ACB0_program_800B82B0_1;
extern char D_8014BC20_program_800B82B0_1[];

void func_800D4360_program_800B82B0_1(void *arg0) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 var_s3;
    s32 var_v0;
    u16 temp_v1;
    u8 temp_v1_3;
    void *temp_a2;
    void *temp_s1;
    void *temp_v1_5;
    void *temp_v1_6;

    temp_s1 = M2C_FIELD(arg0, s32 **, 0x64);
    func_800D210C_program_800B82B0_1(arg0, 0, 0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x30) - D_80129FFE_program_800B82B0_1;
    M2C_FIELD(arg0, u16 *, 0x30) = temp_v1;
    if (temp_v1 & 0x8000) {
        M2C_FIELD(arg0, u16 *, 0x30) = 0U;
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_v1_2 & 0x10000) {
        temp_a2 = M2C_FIELD(arg0, s32 **, 0x44);
        if (temp_a2 == NULL) {
            goto block_5;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_v1_2 & 0xFFFEFFFF);
        func_800D4850_program_800B82B0_1(arg0);
        if (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x4000) {
            temp_v1_3 = M2C_FIELD(temp_a2, u8 *, 0x86);
            if (temp_v1_3 != 0x10) {
                if ((s32) temp_v1_3 < 0x11) {
                    if (temp_v1_3 == 0xE) {
                        var_s3 = 0x400;
                    }
                } else if (temp_v1_3 == 0x11) {
                    var_s3 = 0x7DC;
                }
            } else {
                var_s3 = 0x4FF;
            }
            if (M2C_FIELD(arg0, s32 *, 0x48) < var_s3) {
                M2C_FIELD(arg0, s32 *, 0x1C) |= 2;
            }
        }
        sp18 = M2C_FIELD(temp_a2, u16 *, 0) - M2C_FIELD(temp_s1, u16 *, 0);
        sp1A = M2C_FIELD(temp_a2, u16 *, 2) - M2C_FIELD(temp_s1, u16 *, 2);
        sp1C = M2C_FIELD(temp_a2, u16 *, 4) - M2C_FIELD(temp_s1, u16 *, 4);
        if (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s1, s32 *, 0xB0), temp_s1, &sp18, D_8014BC20_program_800B82B0_1, M2C_FIELD(temp_a2, s32 *, 0x28)) == 0) {
            M2C_FIELD(arg0, s32 *, 0x20) &= 0xFFFE7FFF;
            func_800D06AC_program_800B82B0_1(arg0);
            return;
        }
        func_800D0B60_program_800B82B0_1(temp_s1 + 0x6C, temp_s1, temp_a2);
        if (!(M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x800)) {
            M2C_FIELD(arg0, s32 *, 0x1C) |= *(s32 *)(D_8014ACB0_program_800B82B0_1 + 0);
        } else {
            temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x1C) | (*(s32 *)(D_8014ACB0_program_800B82B0_1 + 0) & 0xC0);
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_v1_4;
            var_v0 = temp_v1_4 | 0x10;
            if ((*(s32 *)(D_8014ACB0_program_800B82B0_1 + 0) & 0x100) || (var_v0 = temp_v1_4 | 0x20, ((*(s32 *)(D_8014ACB0_program_800B82B0_1 + 0) & 0x200) != 0))) {
                M2C_FIELD(arg0, s32 *, 0x1C) = var_v0;
            }
        }
        if (M2C_FIELD(arg0, s16 *, 0x4C) == 0) {
            M2C_FIELD(arg0, s16 *, 0x4C) = 0;
            goto block_34;
        }
        if (M2C_FIELD(arg0, u16 *, 0x4E) == 0) {
            M2C_FIELD(arg0, s16 *, 0x4C) = 0;
block_34:
            if ((M2C_FIELD(temp_s1, u8 *, 0xEC) == 0) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), u8 *, 0x1E) != 9)) {
                temp_v1_5 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1;
                M2C_FIELD(temp_s1, u8 *, 0xEC) = (u8) (M2C_FIELD(temp_v1_5, u8 *, 0x19) + (guRandom() % (s16) M2C_FIELD(temp_v1_5, s16 *, 0x18)));
                func_800E8588_program_800B82B0_1(arg0, temp_s1 + 0x8C, temp_s1, M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), u8 *, 0x1E));
            }
            if ((M2C_FIELD(temp_s1, u8 *, 0xEE) == 0) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), u8 *, 0x1F) != 0xC)) {
                temp_v1_6 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1;
                M2C_FIELD(temp_s1, u8 *, 0xEE) = (u8) (M2C_FIELD(temp_v1_6, u8 *, 0x1B) + (guRandom() % (s16) M2C_FIELD(temp_v1_6, s16 *, 0x1A)));
                func_800E894C_program_800B82B0_1(arg0, temp_s1 + 0x8C, temp_s1, M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), u8 *, 0x1F));
            }
        } else {
            temp_v0 = M2C_FIELD(arg0, s32 *, 0x1C) & 0x3C0;
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_v0;
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_v0 | M2C_FIELD(arg0, u16 *, 0x4E));
        }
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) *(s32 *)(D_8014ACB0_program_800B82B0_1 + 4);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) *(s32 *)(D_8014ACB0_program_800B82B0_1 + 8);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) *(s32 *)(D_8014ACB0_program_800B82B0_1 + 0xC);
        return;
    }
block_5:
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_v1_2 & 0xFFFE7FFF);
    func_800D06AC_program_800B82B0_1(arg0);
}

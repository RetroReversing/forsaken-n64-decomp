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

M2C_UNK func_800F653C_program_800B82B0_1(M2C_UNK);  /* extern */
M2C_UNK func_800F65EC_program_800B82B0_1(M2C_UNK);  /* extern */

void func_8010EB00_program_800B82B0_1(void *arg0, u32 arg1, s32 arg2) {
    M2C_UNK var_a1;

    switch (arg1) {
    case 27:
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) + arg2);
        return;
    case 28:
        M2C_FIELD(arg0, u8 *, 0xF0) = (u8) (M2C_FIELD(arg0, u8 *, 0xF0) + arg2);
        return;
    case 29:
        M2C_FIELD(arg0, u16 *, 0xC0) = (u16) (M2C_FIELD(arg0, u16 *, 0xC0) + arg2);
        return;
    case 30:
        M2C_FIELD(arg0, u16 *, 0xC4) = (u16) (M2C_FIELD(arg0, u16 *, 0xC4) + arg2);
        return;
    case 31:
        M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) | 0x100);
        return;
    case 17:
        M2C_FIELD(arg0, u16 *, 0xFC) = (u16) (M2C_FIELD(arg0, u16 *, 0xFC) + arg2);
        return;
    case 15:
        M2C_FIELD(arg0, u16 *, 0xCC) = (u16) (M2C_FIELD(arg0, u16 *, 0xCC) + arg2);
        return;
    case 13:
        M2C_FIELD(arg0, u16 *, 0x102) = (u16) (M2C_FIELD(arg0, u16 *, 0x102) + arg2);
        return;
    case 12:
        M2C_FIELD(arg0, u16 *, 0xD0) = (u16) (M2C_FIELD(arg0, u16 *, 0xD0) + arg2);
        return;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x178) = (s32) (M2C_FIELD(arg0, s32 *, 0x178) + arg2);
        return;
    case 16:
        M2C_FIELD(arg0, u8 *, 0x119) = (u8) (M2C_FIELD(arg0, u8 *, 0x119) + arg2);
        func_800F653C_program_800B82B0_1(5);
        return;
    case 18:
        M2C_FIELD(arg0, u8 *, 0x117) = (u8) (M2C_FIELD(arg0, u8 *, 0x117) + arg2);
        func_800F653C_program_800B82B0_1(3);
        return;
    case 19:
        M2C_FIELD(arg0, u8 *, 0x118) = (u8) (M2C_FIELD(arg0, u8 *, 0x118) + arg2);
        func_800F653C_program_800B82B0_1(4);
        return;
    case 20:
        M2C_FIELD(arg0, u8 *, 0x115) = (u8) (M2C_FIELD(arg0, u8 *, 0x115) + arg2);
        func_800F653C_program_800B82B0_1(1);
        return;
    case 8:
        var_a1 = 7;
        M2C_FIELD(arg0, u8 *, 0x124) = (u8) (M2C_FIELD(arg0, u8 *, 0x124) + arg2);
block_36:
        func_800F65EC_program_800B82B0_1(var_a1);
    default:
        return;
    case 9:
        var_a1 = 8;
        M2C_FIELD(arg0, u8 *, 0x125) = (u8) (M2C_FIELD(arg0, u8 *, 0x125) + arg2);
        goto block_36;
    case 10:
        var_a1 = 9;
        M2C_FIELD(arg0, u8 *, 0x126) = (u8) (M2C_FIELD(arg0, u8 *, 0x126) + arg2);
        goto block_36;
    case 11:
        var_a1 = 0xA;
        M2C_FIELD(arg0, u8 *, 0x127) = (u8) (M2C_FIELD(arg0, u8 *, 0x127) + arg2);
        goto block_36;
    case 21:
        var_a1 = 0;
        M2C_FIELD(arg0, u8 *, 0x11D) = (u8) (M2C_FIELD(arg0, u8 *, 0x11D) + arg2);
        goto block_36;
    case 22:
        var_a1 = 6;
        M2C_FIELD(arg0, u8 *, 0x123) = (u8) (M2C_FIELD(arg0, u8 *, 0x123) + arg2);
        goto block_36;
    case 23:
        var_a1 = 5;
        M2C_FIELD(arg0, u8 *, 0x122) = (u8) (M2C_FIELD(arg0, u8 *, 0x122) + arg2);
        goto block_36;
    case 24:
        var_a1 = 1;
        M2C_FIELD(arg0, u8 *, 0x11E) = (u8) (M2C_FIELD(arg0, u8 *, 0x11E) + arg2);
        goto block_36;
    case 25:
        var_a1 = 3;
        M2C_FIELD(arg0, u8 *, 0x120) = (u8) (M2C_FIELD(arg0, u8 *, 0x120) + arg2);
        goto block_36;
    case 26:
        var_a1 = 4;
        M2C_FIELD(arg0, u8 *, 0x121) = (u8) (M2C_FIELD(arg0, u8 *, 0x121) + arg2);
        goto block_36;
    case 32:
        var_a1 = 0xB;
        M2C_FIELD(arg0, u8 *, 0x128) = (u8) (M2C_FIELD(arg0, u8 *, 0x128) + arg2);
        goto block_36;
    case 33:
        var_a1 = 0xC;
        M2C_FIELD(arg0, u8 *, 0x129) = (u8) (M2C_FIELD(arg0, u8 *, 0x129) + arg2);
        goto block_36;
    case 34:
        var_a1 = 0xD;
        M2C_FIELD(arg0, u8 *, 0x12A) = (u8) (M2C_FIELD(arg0, u8 *, 0x12A) + arg2);
        goto block_36;
    case 35:
        var_a1 = 0xE;
        M2C_FIELD(arg0, u8 *, 0x12B) = (u8) (M2C_FIELD(arg0, u8 *, 0x12B) + arg2);
        goto block_36;
    case 36:
        var_a1 = 0xF;
        M2C_FIELD(arg0, u8 *, 0x12C) = (u8) (M2C_FIELD(arg0, u8 *, 0x12C) + arg2);
        goto block_36;
    case 37:
        var_a1 = 0x10;
        M2C_FIELD(arg0, u8 *, 0x12D) = (u8) (M2C_FIELD(arg0, u8 *, 0x12D) + arg2);
        goto block_36;
    case 38:
        var_a1 = 0x11;
        M2C_FIELD(arg0, u8 *, 0x12E) = (u8) (M2C_FIELD(arg0, u8 *, 0x12E) + arg2);
        goto block_36;
    case 39:
        var_a1 = 0x12;
        M2C_FIELD(arg0, u8 *, 0x12F) = (u8) (M2C_FIELD(arg0, u8 *, 0x12F) + arg2);
        goto block_36;
    case 40:
        var_a1 = 0x13;
        M2C_FIELD(arg0, u8 *, 0x130) = (u8) (M2C_FIELD(arg0, u8 *, 0x130) + arg2);
        goto block_36;
    case 41:
        var_a1 = 0x14;
        M2C_FIELD(arg0, u8 *, 0x131) = (u8) (M2C_FIELD(arg0, u8 *, 0x131) + arg2);
        goto block_36;
    }
}

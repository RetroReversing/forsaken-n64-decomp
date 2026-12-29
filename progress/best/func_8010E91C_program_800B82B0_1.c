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

u16 func_8010E91C_program_800B82B0_1(void *arg0, u32 arg1) {
    u8 var_a2;
    u8 var_v0;
    u8 var_v1;

    switch (arg1) {
    default:
        var_a2 = 0;
block_40:
        var_v0 = var_a2;
        return (u16) var_v0;
    case 27:
        return M2C_FIELD(arg0, u16 *, 0xC8);
    case 28:
        return (u16) M2C_FIELD(arg0, u8 *, 0xF0);
    case 29:
        return M2C_FIELD(arg0, u16 *, 0xC0);
    case 30:
        return M2C_FIELD(arg0, u16 *, 0xC4);
    case 31:
        var_v0 = 0;
        if (M2C_FIELD(arg0, u16 *, 0xDC) & 0x100) {
        case 14:
            var_a2 = 1;
            goto block_40;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return (u16) var_v0;
    case 17:
        return M2C_FIELD(arg0, u16 *, 0xFC);
    case 15:
        return M2C_FIELD(arg0, u16 *, 0xCC);
    case 13:
        return (u16) M2C_FIELD(arg0, s16 *, 0x102);
    case 12:
        return M2C_FIELD(arg0, u16 *, 0xD0);
    case 1:
        return (u16) M2C_FIELD(arg0, s32 *, 0x178);
    case 16:
        var_v1 = M2C_FIELD(arg0, u8 *, 0x119);
block_18:
        var_v0 = 0;
        if (var_v1 != 7) {
            var_a2 = 1;
            goto block_40;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return (u16) var_v0;
    case 18:
        var_v1 = M2C_FIELD(arg0, u8 *, 0x117);
        goto block_18;
    case 19:
        var_v1 = M2C_FIELD(arg0, u8 *, 0x118);
        goto block_18;
    case 20:
        var_v1 = M2C_FIELD(arg0, u8 *, 0x115);
        goto block_18;
    case 8:
        return (u16) M2C_FIELD(arg0, u8 *, 0x124);
    case 9:
        return (u16) M2C_FIELD(arg0, u8 *, 0x125);
    case 10:
        return (u16) M2C_FIELD(arg0, u8 *, 0x126);
    case 11:
        return (u16) M2C_FIELD(arg0, u8 *, 0x127);
    case 21:
        return (u16) M2C_FIELD(arg0, u8 *, 0x11D);
    case 22:
        return (u16) M2C_FIELD(arg0, u8 *, 0x123);
    case 23:
        return (u16) M2C_FIELD(arg0, u8 *, 0x122);
    case 24:
        return (u16) M2C_FIELD(arg0, u8 *, 0x11E);
    case 25:
        return (u16) M2C_FIELD(arg0, u8 *, 0x120);
    case 26:
        return (u16) M2C_FIELD(arg0, u8 *, 0x121);
    case 32:
        return (u16) M2C_FIELD(arg0, u8 *, 0x128);
    case 33:
        return (u16) M2C_FIELD(arg0, u8 *, 0x129);
    case 34:
        return (u16) M2C_FIELD(arg0, u8 *, 0x12A);
    case 35:
        return (u16) M2C_FIELD(arg0, u8 *, 0x12B);
    case 36:
        return (u16) M2C_FIELD(arg0, u8 *, 0x12C);
    case 37:
        return (u16) M2C_FIELD(arg0, u8 *, 0x12D);
    case 38:
        return (u16) M2C_FIELD(arg0, u8 *, 0x12E);
    case 39:
        return (u16) M2C_FIELD(arg0, u8 *, 0x12F);
    case 40:
        return (u16) M2C_FIELD(arg0, u8 *, 0x130);
    case 41:
        var_a2 = M2C_FIELD(arg0, u8 *, 0x131);
        goto block_40;
    }
}

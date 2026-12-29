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

extern char D_8014E3F8_program_800B82B0_1[];

s32 func_8010E7FC_program_800B82B0_1(s32 arg0, u32 arg1) {
    s32 var_v0;
    s32 var_v0_2;
    void *var_v1;

    switch (arg1) {
    case 13:
        var_v0_2 = 0x1E;
block_26:
        var_v1 = *(s32 *)((var_v0_2 * 4) + D_8014E3F8_program_800B82B0_1);
        var_v0 = 0;
        if (var_v1 != NULL) {
loop_27:
            var_v0 = 1;
            if (M2C_FIELD(var_v1, s32 *, 0x40) != arg0) {
                var_v1 = M2C_FIELD(var_v1, s32 **, 0x90);
                if (var_v1 == NULL) {
                default:
                    var_v0 = 0;
                } else {
                    goto loop_27;
                }
            }
        }
        break;
    case 14:
        var_v0_2 = 0;
        goto block_26;
    case 16:
        var_v0_2 = 5;
        goto block_26;
    case 18:
        var_v0_2 = 3;
        goto block_26;
    case 20:
        var_v0_2 = 1;
        goto block_26;
    case 8:
        var_v0_2 = 0xE;
        goto block_26;
    case 10:
        var_v0_2 = 0x10;
        goto block_26;
    case 11:
        var_v0_2 = 0x11;
        goto block_26;
    case 21:
        var_v0_2 = 7;
        goto block_26;
    case 22:
        var_v0_2 = 0xD;
        goto block_26;
    case 23:
        var_v0_2 = 0xC;
        goto block_26;
    case 24:
        var_v0_2 = 8;
        goto block_26;
    case 25:
        var_v0_2 = 0xA;
        goto block_26;
    case 26:
        var_v0_2 = 0xB;
        goto block_26;
    case 32:
        var_v0_2 = 0x12;
        goto block_26;
    case 33:
        var_v0_2 = 0x13;
        goto block_26;
    case 34:
        var_v0_2 = 0x14;
        goto block_26;
    case 35:
        var_v0_2 = 0x15;
        goto block_26;
    case 36:
        var_v0_2 = 0x16;
        goto block_26;
    case 37:
        var_v0_2 = 0x17;
        goto block_26;
    case 38:
        var_v0_2 = 0x18;
        goto block_26;
    case 39:
        var_v0_2 = 0x19;
        goto block_26;
    case 40:
        var_v0_2 = 0x1A;
        goto block_26;
    case 41:
        var_v0_2 = 0x1B;
        goto block_26;
    }
    return var_v0;
}

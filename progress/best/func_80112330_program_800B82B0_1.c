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

s32 func_801121C8_program_800B82B0_1();
s32 func_801122E8_program_800B82B0_1();
extern f32 D_800C4B20_program_800B82B0_1;
extern f32 D_800C4B24_program_800B82B0_1;
extern f32 D_800C4B28_program_800B82B0_1;
extern f32 D_800C4BDC_program_800B82B0_1;
extern f32 D_800C4BE0_program_800B82B0_1;
extern f32 D_800C4BE4_program_800B82B0_1;
extern f32 D_800C4BE8_program_800B82B0_1;
extern f32 D_800C4BEC_program_800B82B0_1;
extern char D_80136DC4_program_800B82B0_1[];
extern f32 gMissionTimeLimit;

f32 func_80112330_program_800B82B0_1(void *arg0, u32 arg1) {
    s32 var_a0;
    f32 temp_fs0;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 var_v0;
    u16 var_v0_2;

    temp_fs0 = *(s32 *)((arg1 * 4) + D_80136DC4_program_800B82B0_1);
    if (temp_fs0 < D_800C4B20_program_800B82B0_1) {
        return 0.0f;
    }
    var_fs0 = (D_800C4B28_program_800B82B0_1 - gMissionTimeLimit) + (temp_fs0 * D_800C4B24_program_800B82B0_1 * gMissionTimeLimit);
    switch (arg1) {
    case 8:
        var_a0 = 7;
        if (M2C_FIELD(arg0, u8 *, 0x124) != 0) {
            var_fs0 = 0.0f;
        }
block_74:
        var_v0 = func_801122E8_program_800B82B0_1(var_a0, arg0, arg0);
block_75:
        var_fv0 = var_fs0;
        if (var_v0 == 1) {
            var_fv0_2 = D_800C4BEC_program_800B82B0_1;
block_77:
            var_fs0 *= var_fv0_2;
        default:
            var_fv0 = var_fs0;
        }
        return var_fv0;
    case 9:
        var_a0 = 8;
        if (M2C_FIELD(arg0, u8 *, 0x125) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 10:
        var_a0 = 9;
        if (M2C_FIELD(arg0, u8 *, 0x126) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 11:
        var_a0 = 0xA;
        if (M2C_FIELD(arg0, u8 *, 0x127) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 12:
        var_v0_2 = M2C_FIELD(arg0, u16 *, 0xD0);
block_52:
        var_fv0 = var_fs0;
        if (var_v0_2 != 0) {
            return 0.0f;
        }
        /* Duplicate return node #79. Try simplifying control flow for better match */
        return var_fv0;
    case 13:
        var_fv0_2 = (D_800C4BDC_program_800B82B0_1 - (f32) M2C_FIELD(arg0, s16 *, 0x102)) / D_800C4BDC_program_800B82B0_1;
        goto block_77;
    case 15:
        if (M2C_FIELD(arg0, u8 *, 0x119) == 7) {
            var_fs0 *= D_800C4BE0_program_800B82B0_1;
        }
        if ((u16) M2C_FIELD(arg0, u16 *, 0xCC) >= 0x2001U) {
            var_fs0 = 0.0f;
        }
        var_v0 = func_801121C8_program_800B82B0_1(5, arg0, arg0);
        goto block_75;
    case 16:
        if (M2C_FIELD(arg0, u16 *, 0xCC) == 0) {
            var_fs0 *= D_800C4BE4_program_800B82B0_1;
        }
        if (M2C_FIELD(arg0, u8 *, 0x119) != 7) {
            var_fs0 = 0.0f;
        }
        var_v0 = func_801121C8_program_800B82B0_1(5, arg0, arg0);
        goto block_75;
    case 18:
        if (M2C_FIELD(arg0, u8 *, 0x117) != 7) {
            var_fs0 = 0.0f;
        }
        var_v0 = func_801121C8_program_800B82B0_1(3, arg0, arg0);
        goto block_75;
    case 19:
        if (M2C_FIELD(arg0, u8 *, 0x118) != 7) {
            var_fs0 = 0.0f;
        }
        var_v0 = func_801121C8_program_800B82B0_1(4, arg0, arg0);
        goto block_75;
    case 20:
        if (M2C_FIELD(arg0, u8 *, 0x115) != 7) {
            var_fs0 = 0.0f;
        }
        var_v0 = func_801121C8_program_800B82B0_1(1, arg0, arg0);
        goto block_75;
    case 21:
        var_a0 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x11D) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 22:
        var_a0 = 6;
        if (M2C_FIELD(arg0, u8 *, 0x123) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 23:
        var_a0 = 5;
        if (M2C_FIELD(arg0, u8 *, 0x122) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 24:
        var_a0 = 1;
        if (M2C_FIELD(arg0, u8 *, 0x11E) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 25:
        var_a0 = 3;
        if (M2C_FIELD(arg0, u8 *, 0x120) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 26:
        var_a0 = 4;
        if (M2C_FIELD(arg0, u8 *, 0x121) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 27:
        var_fv0 = var_fs0;
        if ((u16) M2C_FIELD(arg0, u16 *, 0xC8) >= 0x2001U) {
            return 0.0f;
        }
        /* Duplicate return node #79. Try simplifying control flow for better match */
        return var_fv0;
    case 17:
        var_v0_2 = M2C_FIELD(arg0, u16 *, 0xFC);
        goto block_52;
    case 28:
        var_fv0_2 = (D_800C4BE8_program_800B82B0_1 - (f32) (M2C_FIELD(arg0, u8 *, 0xF0) - 1)) / D_800C4BE8_program_800B82B0_1;
        goto block_77;
    case 29:
        temp_fv1 = (f32) M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xAC), u16 *, 4);
        var_fv0_2 = (temp_fv1 - (f32) M2C_FIELD(arg0, u16 *, 0xC0)) / temp_fv1;
        goto block_77;
    case 30:
        var_v0_2 = M2C_FIELD(arg0, u16 *, 0xC4);
        goto block_52;
    case 31:
        var_v0_2 = M2C_FIELD(arg0, u16 *, 0xDC) & 0x100;
        goto block_52;
    case 32:
        var_a0 = 0xB;
        if (M2C_FIELD(arg0, u8 *, 0x128) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 33:
        var_a0 = 0xC;
        if (M2C_FIELD(arg0, u8 *, 0x129) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 34:
        var_a0 = 0xD;
        if (M2C_FIELD(arg0, u8 *, 0x12A) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 35:
        var_a0 = 0xE;
        if (M2C_FIELD(arg0, u8 *, 0x12B) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 36:
        var_a0 = 0xF;
        if (M2C_FIELD(arg0, u8 *, 0x12C) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 37:
        var_a0 = 0x10;
        if (M2C_FIELD(arg0, u8 *, 0x12D) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 38:
        var_a0 = 0x11;
        if (M2C_FIELD(arg0, u8 *, 0x12E) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 39:
        var_a0 = 0x12;
        if (M2C_FIELD(arg0, u8 *, 0x12F) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 40:
        var_a0 = 0x13;
        if (M2C_FIELD(arg0, u8 *, 0x130) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    case 41:
        var_a0 = 0x14;
        if (M2C_FIELD(arg0, u8 *, 0x131) != 0) {
            var_fs0 = 0.0f;
        }
        goto block_74;
    }
}

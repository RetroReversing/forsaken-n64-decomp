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

extern f32 D_800C4CB4_program_800B82B0_1;
extern f32 D_800C4CB8_program_800B82B0_1;
extern f32 D_800C4CBC_program_800B82B0_1;
extern f32 D_800C4CC0_program_800B82B0_1;
extern f32 D_800C4CC4_program_800B82B0_1;
extern f32 D_800C4CC8_program_800B82B0_1;
extern f32 D_800C4CCC_program_800B82B0_1;
extern char D_801ED568_program_800B82B0_1[];

f32 func_80112A84_program_800B82B0_1(void *arg0, u32 arg1) {
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    s16 var_v0;
    s32 var_v0_3;
    u16 var_v0_2;
    void *temp_a0;

    var_ft0 = *(s32 *)((arg1 * 4) + D_801ED568_program_800B82B0_1);
    switch (arg1) {
    case 12:
        var_v0_2 = M2C_FIELD(arg0, u16 *, 0xD0);
block_21:
        var_fv0 = var_ft0;
        if (var_v0_2 == 0) {
            return 0.0f;
        }
        return var_fv0;
    case 13:
        var_v0 = M2C_FIELD(arg0, s16 *, 0x102);
        var_fv1 = D_800C4CB4_program_800B82B0_1;
block_17:
        return var_ft0 * ((f32) var_v0 / var_fv1);
    case 14:
        var_fv0 = var_ft0;
        if (M2C_FIELD(arg0, u16 *, 0xFC) == 0) {
            if ((u8) M2C_FIELD(arg0, u8 *, 0xF0) < 2U) {
                var_ft0 *= D_800C4CB8_program_800B82B0_1;
            }
            var_fv0 = var_ft0;
            if (M2C_FIELD(arg0, u16 *, 0xC8) == 0) {
                return var_ft0 * D_800C4CBC_program_800B82B0_1;
            }
            /* Duplicate return node #26. Try simplifying control flow for better match */
            return var_fv0;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return var_fv0;
    case 16:
        var_fv0 = var_ft0;
        if (M2C_FIELD(arg0, u16 *, 0xFC) == 0) {
        case 28:
            var_v0 = (s16) M2C_FIELD(arg0, u8 *, 0xF0);
            var_fv1 = D_800C4CC4_program_800B82B0_1;
            goto block_17;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return var_fv0;
    case 19:
        var_ft0 *= (f32) M2C_FIELD(arg0, u8 *, 0xF0) / D_800C4CC0_program_800B82B0_1;
        var_v0_3 = M2C_FIELD(arg0, u16 *, 0xDC) & 2;
block_13:
        var_fv0 = var_ft0;
        if (var_v0_3 != 0) {
            return 0.0f;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return var_fv0;
    case 27:
        var_v0_3 = (u16) M2C_FIELD(arg0, u16 *, 0xC8) < 0x2001U;
        goto block_13;
    case 17:
        var_v0_2 = M2C_FIELD(arg0, u16 *, 0xFC);
        goto block_21;
    case 29:
        temp_a0 = M2C_FIELD(arg0, s32 **, 0xAC);
        var_ft0 = (var_ft0 * D_800C4CC8_program_800B82B0_1 * ((f32) M2C_FIELD(arg0, u16 *, 0xC0) / (f32) M2C_FIELD(temp_a0, u16 *, 4))) + (2.0f * var_ft0 * D_800C4CC8_program_800B82B0_1 * ((f32) M2C_FIELD(arg0, u16 *, 0xC2) / (f32) M2C_FIELD(temp_a0, u16 *, 2)));
    default:
block_25:
        var_fv0 = var_ft0;
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return var_fv0;
    case 30:
        var_v0_2 = M2C_FIELD(arg0, u16 *, 0xC4);
        goto block_21;
    case 31:
        var_v0_2 = M2C_FIELD(arg0, u16 *, 0xDC) & 0x100;
        goto block_21;
    case 41:
        var_fv0 = 0.0f;
        if (M2C_FIELD(arg0, u8 *, 0x131) != 0) {
            var_ft0 = D_800C4CCC_program_800B82B0_1;
            goto block_25;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return var_fv0;
    }
}

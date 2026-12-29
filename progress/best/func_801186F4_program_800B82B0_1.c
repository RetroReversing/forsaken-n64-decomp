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

extern s32 D_80040148;
extern s32 D_80040190;
extern M2C_UNK D_80127B90_program_800B82B0_1;
extern u16 gPadState;
extern s32 osResetType;

s32 func_801186F4_program_800B82B0_1(void) {
    M2C_UNK *var_a0_2;
    M2C_UNK *var_a1;
    s32 var_a2;
    s32 var_v0;
    u16 *var_a0;
    u16 *var_a1_2;
    u16 temp_v1;

    var_a2 = 0;
    if (D_80040190 != 0) {
        var_a1 = &D_80127B90_program_800B82B0_1;
        var_a0 = &gPadState;
loop_2:
        if ((osResetType != 1) || (var_v0 = 1, ((*var_a0 & M2C_FIELD(var_a1, s32 *, 0x10)) == 0))) {
            var_a1 += 21;
            var_a2 += 1;
            var_a0 += 3;
            if (var_a2 >= 4) {
                return 0;
            }
            goto loop_2;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return var_v0;
    }
    var_a0_2 = &D_80127B90_program_800B82B0_1;
    var_a1_2 = &gPadState;
loop_7:
    temp_v1 = *var_a1_2;
    if (!(temp_v1 & M2C_FIELD(var_a0_2, s32 *, 0)) && !(temp_v1 & M2C_FIELD(var_a0_2, s32 *, 4)) && !(temp_v1 & M2C_FIELD(var_a0_2, s32 *, 8)) && !(temp_v1 & M2C_FIELD(var_a0_2, s32 *, 0xC))) {
        if (!(temp_v1 & M2C_FIELD(var_a0_2, s32 *, 0x10))) {
            var_a0_2 += 21;
            var_a2 += 1;
            var_a1_2 += 3;
            if (var_a2 >= 4) {
                var_v0 = 0;
                return var_v0;
            }
            goto loop_7;
        }
        goto block_14;
    }
block_14:
    D_80040148 = 1;
    return 1;
}

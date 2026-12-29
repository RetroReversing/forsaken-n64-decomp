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

s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */

s32 func_8011A73C_program_800B82B0_1(void *arg0, s32 *arg1, void *arg2, s32 arg3) {
    s16 sp18[3];
    M2C_UNK sp20;
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 **, 0x10) != NULL) {
        sp18[0] = M2C_FIELD(arg2, u16 *, 0) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0);
        sp18[1] = M2C_FIELD(arg2, u16 *, 2) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 2);
        sp18[2] = M2C_FIELD(arg2, u16 *, 4) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4);
        if (func_80105BCC_program_800B82B0_1(*M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg0, M2C_UNK **, 0), sp18, &sp20, arg3) != 0) {
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
            M2C_FIELD(arg1, M2C_UNK *, 0x24) = M2C_UNALIGNED32(M2C_FIELD(temp_v0, u16 *, 0));
            M2C_FIELD(arg1, M2C_UNK *, 0x28) = M2C_UNALIGNED32(M2C_FIELD(temp_v0, u16 *, 4));
            M2C_FIELD(arg1, s32 *, 0) = *M2C_FIELD(arg0, s32 **, 0x10);
            M2C_FIELD(arg0, s32 **, 0x10) = arg1;
            M2C_FIELD(arg0, M2C_UNK **, 0) = (void *) (arg1 + 0x24);
            M2C_FIELD(arg0, M2C_UNK **, 0x74C) = arg2;
            return 1;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

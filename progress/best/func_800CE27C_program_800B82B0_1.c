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

M2C_UNK debugPrintf(M2C_UNK *, s32);                /* extern */
void *func_800CDA9C_program_800B82B0_1();           /* extern */
M2C_UNK func_800CDB58_program_800B82B0_1(void *, s32); /* extern */
extern M2C_UNK D_800B86FC_program_800B82B0_1;
extern M2C_UNK D_800B870C_program_800B82B0_1;
extern M2C_UNK D_800B871C_program_800B82B0_1;

void *func_800CE27C_program_800B82B0_1(s32 arg0, M2C_UNK32 arg1, s16 arg2, s16 arg3, void *arg4, void *arg5, void *arg6, M2C_UNK32 arg7, f32 arg8, u32 arg9, u16 arg10, u16 arg11, u16 arg12) {
    u8 sp17;
    M2C_UNK *var_a0;
    s32 temp_a0;
    s32 var_a1;
    void *temp_v0;

    sp17 = (u8) (arg9 >> 0x10);
    temp_v0 = func_800CDA9C_program_800B82B0_1();
    temp_a0 = arg0 & 0xFFFF;
    if (temp_v0 != NULL) {
        if (temp_a0 != 1) {
            if (temp_a0 < 2) {
                if (temp_a0 != 0) {
                    M2C_FIELD(temp_v0, s16 *, 0) = arg2;
                } else {
                    var_a0 = &D_800B86FC_program_800B82B0_1;
                    var_a1 = arg3 & 0xFFFF;
                    M2C_FIELD(temp_v0, s16 *, 2) = 1;
                    M2C_FIELD(temp_v0, s16 *, 4) = 0;
                    M2C_FIELD(temp_v0, s32 *, 0x38) = 0;
                    M2C_FIELD(temp_v0, M2C_UNK32 *, 0x2C) = arg7;
                    goto block_10;
                }
            } else if (temp_a0 != 2) {
                M2C_FIELD(temp_v0, s16 *, 0) = arg2;
            } else {
                var_a0 = &D_800B871C_program_800B82B0_1;
                var_a1 = arg3 & 0xFFFF;
                M2C_FIELD(temp_v0, s16 *, 2) = 1;
                M2C_FIELD(temp_v0, s16 *, 4) = 3;
                M2C_FIELD(temp_v0, M2C_UNK32 *, 0x2C) = 0;
                goto block_10;
            }
        } else {
            var_a0 = &D_800B870C_program_800B82B0_1;
            var_a1 = arg3 & 0xFFFF;
            M2C_FIELD(temp_v0, s16 *, 2) = 1;
            M2C_FIELD(temp_v0, s16 *, 4) = 2;
            M2C_FIELD(temp_v0, M2C_UNK32 *, 0x2C) = arg1;
block_10:
            debugPrintf(var_a0, var_a1);
            M2C_FIELD(temp_v0, s16 *, 0) = arg2;
        }
        M2C_FIELD(temp_v0, s16 *, 8) = arg3;
        M2C_FIELD(temp_v0, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(arg4, M2C_UNK *, 0));
        M2C_FIELD(temp_v0, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(arg4, M2C_UNK *, 4));
        M2C_FIELD(temp_v0, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(arg5, M2C_UNK *, 0));
        M2C_FIELD(temp_v0, M2C_UNK *, 0x20) = M2C_UNALIGNED32(M2C_FIELD(arg5, M2C_UNK *, 4));
        M2C_FIELD(temp_v0, M2C_UNK *, 0x24) = M2C_UNALIGNED32(M2C_FIELD(arg6, M2C_UNK *, 0));
        M2C_FIELD(temp_v0, M2C_UNK *, 0x28) = M2C_UNALIGNED32(M2C_FIELD(arg6, M2C_UNK *, 4));
        M2C_FIELD(temp_v0, M2C_UNK32 *, 0x30) = arg7;
        M2C_FIELD(temp_v0, s8 *, 0x10) = (s8) arg9;
        M2C_FIELD(temp_v0, s8 *, 0x11) = (s8) (arg9 >> 8);
        M2C_FIELD(temp_v0, f32 *, 0x34) = arg8;
        M2C_FIELD(temp_v0, u8 *, 0x12) = sp17;
        M2C_FIELD(temp_v0, s8 *, 0xE) = (s8) arg10;
        M2C_FIELD(temp_v0, s8 *, 0xF) = (s8) arg11;
        M2C_FIELD(temp_v0, u16 *, 0xC) = arg12;
        func_800CDB58_program_800B82B0_1(temp_v0, arg3 & 0xFFFF);
    }
    return temp_v0;
}

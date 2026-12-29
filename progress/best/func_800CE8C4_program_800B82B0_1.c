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

void *func_800E7DA8_program_800B82B0_1(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern f32 D_800B872C_program_800B82B0_1;
extern M2C_UNK D_8014A868_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern void *D_8014C5B4_program_800B82B0_1;

void func_800CE8C4_program_800B82B0_1(void *arg0, void *arg1, void *arg2, s32 arg3, u8 arg4, void *arg5) {
    M2C_UNK *var_t0;
    void *temp_t1;
    void *var_a2;
    void *var_t2;

    var_t0 = &D_8014A868_program_800B82B0_1;
    var_a2 = D_8014C5B4_program_800B82B0_1;
    var_t2 = NULL;
    temp_t1 = var_a2 + 0x170;
    __repair_rows: {
        M2C_FIELD(var_t0, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_t0, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_t0 += 0x10;
    }
if (var_a2 != temp_t1) goto __repair_rows;
    M2C_FIELD(var_t0, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
    M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
    M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
    M2C_FIELD(&D_8014A868_program_800B82B0_1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0));
    M2C_FIELD(&D_8014A868_program_800B82B0_1, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 4));
    M2C_FIELD(&D_8014A868_program_800B82B0_1, M2C_UNK *, 0x20) = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0));
    M2C_FIELD(&D_8014A868_program_800B82B0_1, M2C_UNK *, 0x24) = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4));
    M2C_FIELD(&D_8014A868_program_800B82B0_1, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 0));
    M2C_FIELD(&D_8014A868_program_800B82B0_1, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 4));
    M2C_FIELD(&D_8014A868_program_800B82B0_1, s32 *, 0xB0) = (s32) (D_8014B9C4_program_800B82B0_1 + ((arg3 & 0xFFFF) << 6));
    if (arg4 == 9) {
        var_t2 = func_800E7DA8_program_800B82B0_1(&D_8014A868_program_800B82B0_1, 0x11, &D_8014A868_program_800B82B0_1);
    }
    if (var_t2 != NULL) {
        M2C_FIELD(var_t2, s16 *, 0x7C) = (s16) (s32) ((M2C_FIELD(arg5, f32 *, 0x30) + M2C_FIELD(arg5, f32 *, 0x34)) - D_800B872C_program_800B82B0_1);
    }
}

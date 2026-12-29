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

s32 func_80104EC0_program_800B82B0_1(M2C_UNK *);    /* extern */
M2C_UNK func_801062CC_program_800B82B0_1(void *, M2C_UNK); /* extern */
extern M2C_UNK D_8014BC10_program_800B82B0_1;

void func_80106AB0_program_800B82B0_1(void *arg0, M2C_UNK arg1) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fv0;

    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) M2C_FIELD(arg0, f32 *, 8);
    temp_fs0 = (f32) func_80104EC0_program_800B82B0_1(&D_8014BC10_program_800B82B0_1);
    func_801062CC_program_800B82B0_1(arg0, arg1);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) M2C_FIELD(arg0, f32 *, 8);
    temp_fv0 = (f32) func_80104EC0_program_800B82B0_1(&D_8014BC10_program_800B82B0_1);
    if (temp_fs0 < temp_fv0) {
        temp_fs0_2 = temp_fs0 / temp_fv0;
        M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) * temp_fs0_2);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) * temp_fs0_2);
        M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) * temp_fs0_2);
    }
}

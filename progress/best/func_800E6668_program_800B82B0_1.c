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

void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
void *func_80105690_program_800B82B0_1(s32, void *, u16 *, void *); /* extern */
extern s32 D_8014B9C4_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

void func_800E6668_program_800B82B0_1(void *arg0, void *arg1, s32 arg2) {
    s32 sp12;
    s32 sp14;
    u16 sp10;
    s32 var_v0;
    void *temp_v0;

    func_800E5B8C_program_800B82B0_1(arg1 + 0x8C, arg2, &sp10);
    temp_v0 = func_80105690_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0xB0), arg1, &sp10, arg0);
    D_801CF508_program_800B82B0_1 = temp_v0;
    if (temp_v0 != NULL) {
        var_v0 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6);
    } else {
        var_v0 = M2C_FIELD(arg1, s32 *, 0xB0);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_v0;
    M2C_FIELD(arg0, s16 *, 0) = (s16) (sp10 + M2C_FIELD(arg1, u16 *, 0));
    M2C_FIELD(arg0, s16 *, 2) = (s16) (sp12 + M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg0, s16 *, 4) = (s16) (sp14 + M2C_FIELD(arg1, u16 *, 4));
}

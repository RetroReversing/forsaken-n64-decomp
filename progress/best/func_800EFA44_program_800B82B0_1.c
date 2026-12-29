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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
M2C_UNK func_800E8D20_program_800B82B0_1(s32, void *, u16 *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E9F50_program_800B82B0_1(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800EBCB0_program_800B82B0_1();         /* extern */
void *func_80105690_program_800B82B0_1(s32, void *, u16 *, M2C_UNK *); /* extern */
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

void func_800EFA44_program_800B82B0_1(void *arg0) {
    u16 sp30[3];
    s16 var_v0;
    void *temp_v0;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x88) < 0xFU) {
        func_800EBCB0_program_800B82B0_1();
    }
    M2C_FIELD(arg0, u8 *, 0x20) = (u8) (M2C_FIELD(arg0, u8 *, 0x20) - 1);
    M2C_FIELD(arg0, u8 *, 0x22) = (u8) (M2C_FIELD(arg0, u8 *, 0x22) - 1);
    M2C_FIELD(arg0, u8 *, 0x21) = (u8) (M2C_FIELD(arg0, u8 *, 0x21) - 1);
    sp30[0] = M2C_FIELD(arg0, s16 *, 8) * D_80129FFC_program_800B82B0_1;
    sp30[1] = M2C_FIELD(arg0, s16 *, 0xA) * D_80129FFC_program_800B82B0_1;
    sp30[2] = M2C_FIELD(arg0, s16 *, 0xC) * D_80129FFC_program_800B82B0_1;
    temp_v0 = func_80105690_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, sp30, &D_8014BC20_program_800B82B0_1);
    D_801CF508_program_800B82B0_1 = temp_v0;
    if (temp_v0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6));
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + sp30[0]);
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + sp30[1]);
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + sp30[2]);
    if ((u32) (func_800E27CC_program_800B82B0_1() & 0xFF) < 0x20U) {
        sp30[0] = -(s16) sp30[0];
        sp30[2] = -(s16) sp30[2];
        sp30[1] = -(s16) sp30[1];
        func_800E8D20_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, sp30, 1, 0x10, 1, 2, 0xC, 0xFF, 0xFF, 0xFF, 0xC8);
    } else if ((u32) (func_800E27CC_program_800B82B0_1() & 0xFF) < 0x20U) {
        func_800E9F50_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 0x21, 0x20);
    }
    if (M2C_FIELD(arg0, s16 *, 0x18) != 0) {
        var_v0 = (u16) M2C_FIELD(arg0, s16 *, 0xA) + 1;
    } else {
        var_v0 = (u16) M2C_FIELD(arg0, s16 *, 0xA) + 2;
    }
    M2C_FIELD(arg0, s16 *, 0xA) = var_v0;
}

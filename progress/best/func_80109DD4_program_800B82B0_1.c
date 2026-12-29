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
M2C_UNK func_800C7A10_program_800B82B0_1(M2C_UNK, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
extern f32 D_800C44E4_program_800B82B0_1;
extern f32 D_800C44E8_program_800B82B0_1;

void func_80109DD4_program_800B82B0_1(s32 arg0, void *arg1) {
    f32 temp_fs0;
    f32 temp_fs1;
    s32 var_a1;

    temp_fs1 = (f32) (((func_800E27CC_program_800B82B0_1() & 0xF) - 8) * 4);
    temp_fs0 = (f32) (((func_800E27CC_program_800B82B0_1() & 0xF) - 8) * 4);
    func_800C7A10_program_800B82B0_1(0x24, (f32) M2C_FIELD(arg1, s16 *, 0) + temp_fs1, (f32) M2C_FIELD(arg1, s16 *, 2) + temp_fs0, (f32) M2C_FIELD(arg1, s16 *, 4) + (f32) (((func_800E27CC_program_800B82B0_1() & 0xF) - 8) * 4), D_800C44E4_program_800B82B0_1, 0xFF, 0xFF, 0xFF, 0xC8);
    if ((u16) M2C_FIELD(arg1, u16 *, 0x44) >= 0x3DU) {
        var_a1 = 0xC8;
        if (arg0 >= 0x46) {
            var_a1 = -0x38 - ((arg0 - 0x46) * 4);
        }
        func_800C7A10_program_800B82B0_1(0x46, (f32) M2C_FIELD(arg1, s16 *, 0), (f32) M2C_FIELD(arg1, s16 *, 2), (f32) M2C_FIELD(arg1, s16 *, 4), (f32) arg0 * D_800C44E8_program_800B82B0_1, 0x20, 0x20, 0xFF, var_a1 & 0xFF);
    }
}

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
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8014BC10_program_800B82B0_1;

void *func_800E8D20_program_800B82B0_1(s32 arg0, void *arg1, void *arg2, s16 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11) {
    s32 unksp12;
    s32 unksp16;
    s32 unksp1A;
    s32 sp10[3];
    u16 sp20;
    u16 sp22;
    u16 sp2E;
    u8 sp30;
    s16 temp_v0_3;
    s16 var_s5;
    s32 temp_v0_2;
    void *temp_v0;
    void *var_v0;

    sp20 = arg4;
    sp22 = arg5;
    sp2E = arg7;
    sp30 = arg8;
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(arg2, s16 *, 2);
    var_s5 = 0;
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) M2C_FIELD(arg2, s16 *, 4);
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    if (arg3 > 0) {
loop_2:
        temp_v0 = func_800E5D80_program_800B82B0_1();
        var_v0 = NULL;
        if (temp_v0 != NULL) {
            temp_v0_2 = (func_800E27CC_program_800B82B0_1() & 3) + 1;
            sp10[0] = (s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * temp_v0_2) >> 0xC;
            sp10[1] = (s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * temp_v0_2) >> 0xC;
            sp10[2] = (s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * temp_v0_2) >> 0xC;
            M2C_FIELD(temp_v0, s16 *, 8) = (s16) (unksp12 + ((func_800E27CC_program_800B82B0_1() & 3) + 0xFFFE));
            M2C_FIELD(temp_v0, s16 *, 0xA) = (s16) (unksp16 + ((func_800E27CC_program_800B82B0_1() & 3) + 0xFFFE));
            M2C_FIELD(temp_v0, s16 *, 0xC) = (s16) (unksp1A + ((func_800E27CC_program_800B82B0_1() & 3) + 0xFFFE));
            func_800E5B04_program_800B82B0_1(arg1, temp_v0);
            M2C_FIELD(temp_v0, s8 *, 0x86) = 0x25;
            M2C_FIELD(temp_v0, s8 *, 0x87) = 0;
            M2C_FIELD(temp_v0, s8 *, 0x88) = 0;
            M2C_FIELD(temp_v0, s8 *, 0x89) = (s8) arg6;
            M2C_FIELD(temp_v0, s8 *, 0x8A) = (s8) arg6;
            M2C_FIELD(temp_v0, s16 *, 0x7C) = (s16) (arg6 * sp2E);
            M2C_FIELD(temp_v0, s16 *, 0x18) = (s16) (func_800E27CC_program_800B82B0_1() & 1);
            M2C_FIELD(temp_v0, u16 *, 0x80) = sp20;
            M2C_FIELD(temp_v0, u16 *, 0x82) = sp22;
            M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
            M2C_FIELD(temp_v0, s32 *, 0x28) = arg0;
            M2C_FIELD(temp_v0, u8 *, 0x21) = arg9;
            M2C_FIELD(temp_v0, u8 *, 0x22) = arg10;
            M2C_FIELD(temp_v0, u8 *, 0x23) = arg11;
            M2C_FIELD(temp_v0, u8 *, 0x20) = sp30;
            func_800E5DA0_program_800B82B0_1(temp_v0);
            temp_v0_3 = var_s5 + 1;
            var_s5 = temp_v0_3;
            var_v0 = temp_v0;
            if (temp_v0_3 < arg3) {
                goto loop_2;
            }
        }
    }
    return var_v0;
}

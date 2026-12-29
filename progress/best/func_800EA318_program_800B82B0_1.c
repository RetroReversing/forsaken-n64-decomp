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
void func_800E5AE0_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5CA4_program_800B82B0_1(void *); /* matched callee */
void func_800E5DA0_program_800B82B0_1(void *); /* matched callee */
void func_800E7038_program_800B82B0_1(void *, s32); /* matched callee */
void *func_800E5D80_program_800B82B0_1();           /* extern */
void *func_800E5E54_program_800B82B0_1(void *);     /* extern */
s32 func_800E69DC_program_800B82B0_1(void *);       /* extern */
s16 func_800E70B4_program_800B82B0_1(s32, s32);     /* extern */
M2C_UNK func_800F0A30_program_800B82B0_1(s32 *, M2C_UNK *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8012D2D8_program_800B82B0_1;
extern M2C_UNK D_8012D37C_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014E360_program_800B82B0_1;

void func_800EA318_program_800B82B0_1(void *arg0) {
    s32 unksp1A;
    s32 unksp1E;
    s32 unksp22;
    s16 sp10[3];
    s32 sp18[3];
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 var_s3;
    s16 var_s4;
    s16 var_s4_2;
    void **temp_s0;
    void *temp_s0_2;
    void *temp_v1;
    void *var_s1;

    sp18[0] = (s32) M2C_FIELD(arg0, s16 *, 8);
    sp18[1] = (s32) M2C_FIELD(arg0, s16 *, 0xA);
    sp18[2] = (s32) M2C_FIELD(arg0, s16 *, 0xC);
    func_800F0A30_program_800B82B0_1(sp18, &D_8014BC10_program_800B82B0_1);
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    sp18[0] = (s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) << 7) >> 0xC;
    sp18[1] = (s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) << 7) >> 0xC;
    sp18[2] = (s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) << 7) >> 0xC;
    temp_v0 = func_800E70B4_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x28));
    var_s3 = 0;
    if (temp_v0 != 0) {
        var_s4 = 0;
loop_2:
        var_s1 = func_800E5D80_program_800B82B0_1();
        if ((var_s1 != NULL) || (var_s1 = func_800E5E54_program_800B82B0_1(arg0), (var_s1 != NULL))) {
            func_800E5B04_program_800B82B0_1(arg0, var_s1);
            temp_s0 = ((s32) (var_s3 << 0x10) >> 0xE) + &D_8014E360_program_800B82B0_1;
            sp10[0] = M2C_FIELD(*temp_s0, u16 *, 0) + ((func_800E27CC_program_800B82B0_1() & 0x7FF) + 0xFC00);
            sp10[1] = M2C_FIELD(*temp_s0, u16 *, 2) + ((func_800E27CC_program_800B82B0_1() & 0x7FF) + 0xFC00);
            sp10[2] = M2C_FIELD(*temp_s0, u16 *, 4) + ((func_800E27CC_program_800B82B0_1() & 0x7FF) + 0xFC00);
            temp_s0_2 = *temp_s0;
            if (M2C_FIELD(temp_s0_2, u8 *, 0xE0) == 1) {
                temp_v1 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(temp_s0_2, s16 *, 0xF4) * 0x84);
                M2C_FIELD(temp_v1, M2C_UNK **, 0x40) = arg0;
                M2C_FIELD(temp_v1, s32 *, 0x20) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x20) | 0x4000);
            }
            M2C_FIELD(var_s1, s16 *, 0xE) = 0x30;
            func_800E7038_program_800B82B0_1(var_s1, (s32) sp10);
            M2C_FIELD(var_s1, s8 *, 0x86) = 9;
            M2C_FIELD(var_s1, s8 *, 0x87) = 0;
            M2C_FIELD(var_s1, s8 *, 0x88) = 0;
            M2C_FIELD(var_s1, s8 *, 0x89) = 2;
            M2C_FIELD(var_s1, s8 *, 0x8A) = 2;
            M2C_FIELD(var_s1, u16 *, 0x7C) = (u16) M2C_FIELD(&D_8012D37C_program_800B82B0_1, u16 *, 0x12);
            func_800E5AE0_program_800B82B0_1(&D_8012D2D8_program_800B82B0_1, var_s1 + 0x20);
            M2C_FIELD(var_s1, s32 *, 0x24) = 0;
            M2C_FIELD(var_s1, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
            M2C_FIELD(var_s1, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
            M2C_FIELD(var_s1, s16 *, 0x82) = 0x400;
            M2C_FIELD(var_s1, u8 *, 0x8B) = (u8) M2C_FIELD(arg0, u8 *, 0x8B);
            if (func_800E69DC_program_800B82B0_1(var_s1) != 0) {
                M2C_FIELD(var_s1, u8 *, 0x8C) = (u8) M2C_FIELD(arg0, u8 *, 0x8C);
                func_800E5DA0_program_800B82B0_1(var_s1);
                temp_v0_2 = var_s3 + 1;
                var_s3 = temp_v0_2;
                if (temp_v0_2 == temp_v0) {
                    var_s3 = 0;
                }
                temp_v0_3 = var_s4 + 1;
                var_s4 = temp_v0_3;
                if (temp_v0_3 < 4) {
                    goto loop_2;
                }
            } else {
                goto block_11;
            }
        }
    } else {
        var_s4_2 = 0;
loop_13:
        var_s1 = func_800E5D80_program_800B82B0_1();
        if ((var_s1 != NULL) || (var_s1 = func_800E5E54_program_800B82B0_1(arg0), (var_s1 != NULL))) {
            func_800E5B04_program_800B82B0_1(arg0, var_s1);
            sp10[0] = M2C_FIELD(arg0, u16 *, 0) + unksp1A + ((func_800E27CC_program_800B82B0_1() & 0x3F) + 0xFFE0);
            sp10[1] = M2C_FIELD(arg0, u16 *, 2) + unksp1E + ((func_800E27CC_program_800B82B0_1() & 0x3F) + 0xFFE0);
            sp10[2] = M2C_FIELD(arg0, u16 *, 4) + unksp22 + ((func_800E27CC_program_800B82B0_1() & 0x3F) + 0xFFE0);
            M2C_FIELD(var_s1, s16 *, 0xE) = 0x30;
            func_800E7038_program_800B82B0_1(var_s1, (s32) sp10);
            M2C_FIELD(var_s1, s8 *, 0x86) = 9;
            M2C_FIELD(var_s1, s8 *, 0x87) = 0;
            M2C_FIELD(var_s1, s8 *, 0x88) = 0;
            M2C_FIELD(var_s1, s8 *, 0x89) = 2;
            M2C_FIELD(var_s1, s8 *, 0x8A) = 2;
            M2C_FIELD(var_s1, u16 *, 0x7C) = (u16) M2C_FIELD(&D_8012D37C_program_800B82B0_1, u16 *, 0x12);
            func_800E5AE0_program_800B82B0_1(&D_8012D2D8_program_800B82B0_1, var_s1 + 0x20);
            M2C_FIELD(var_s1, s32 *, 0x24) = 0;
            M2C_FIELD(var_s1, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
            M2C_FIELD(var_s1, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
            M2C_FIELD(var_s1, s16 *, 0x82) = 0x400;
            M2C_FIELD(var_s1, u8 *, 0x8B) = (u8) M2C_FIELD(arg0, u8 *, 0x8B);
            if (func_800E69DC_program_800B82B0_1(var_s1) != 0) {
                M2C_FIELD(var_s1, u8 *, 0x8C) = (u8) M2C_FIELD(arg0, u8 *, 0x8C);
                func_800E5DA0_program_800B82B0_1(var_s1);
                temp_v0_4 = var_s4_2 + 1;
                var_s4_2 = temp_v0_4;
                if (temp_v0_4 >= 4) {

                } else {
                    goto loop_13;
                }
            } else {
block_11:
                func_800E5CA4_program_800B82B0_1(var_s1);
            }
        }
    }
}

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
u32 guRandom(void); /* matched callee */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8012D37C_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;

void func_800E9150_program_800B82B0_1(s32 arg0, void *arg1, void *arg2, s16 arg3) {
    s32 unksp12;
    s32 unksp16;
    s32 unksp1A;
    s32 sp10[3];
    s16 temp_v0_5;
    s16 var_s3;
    s32 temp_hi;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    void *temp_v0;

    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(arg2, s16 *, 2);
    var_s3 = 0;
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) M2C_FIELD(arg2, s16 *, 4);
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    if (arg3 > 0) {
loop_2:
        temp_v0 = func_800E5D80_program_800B82B0_1();
        if (temp_v0 != NULL) {
            temp_v0_2 = (func_800E27CC_program_800B82B0_1() & 7) + 1;
            sp10[0] = (s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * temp_v0_2) >> 0xC;
            sp10[1] = (s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * temp_v0_2) >> 0xC;
            sp10[2] = (s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * temp_v0_2) >> 0xC;
            M2C_FIELD(temp_v0, u16 *, 8) = unksp12;
            M2C_FIELD(temp_v0, u16 *, 0xA) = unksp16;
            M2C_FIELD(temp_v0, u16 *, 0xC) = unksp1A;
            func_800E5B04_program_800B82B0_1(arg1, temp_v0);
            temp_v0_3 = guRandom();
            temp_hi = MULT_HI(temp_v0_3, 0x88888889);
            temp_v1 = temp_v0_3 >> 0x1F;
            M2C_FIELD(temp_v0, s32 *, 0x78) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x7E) = (s16) ((temp_v0_3 - ((((s32) (temp_hi + temp_v0_3) >> 4) - temp_v1) * 0x1E)) + 0x14);
            M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) ((guRandom() % 5) + 4);
            M2C_FIELD(temp_v0, s16 *, 0x14) = (s16) ((guRandom() % 5) + 4);
            M2C_FIELD(temp_v0, u16 *, 0) = (u16) (M2C_FIELD(temp_v0, u16 *, 0) + ((func_800E27CC_program_800B82B0_1() & 0xF) + 0xFFF8));
            temp_v0_4 = func_800E27CC_program_800B82B0_1() & 0xF;
            M2C_FIELD(temp_v0, s8 *, 0x89) = 4;
            M2C_FIELD(temp_v0, s8 *, 0x8A) = 4;
            M2C_FIELD(temp_v0, s8 *, 0x88) = 0;
            M2C_FIELD(temp_v0, u16 *, 4) = (u16) (M2C_FIELD(temp_v0, u16 *, 4) + (temp_v0_4 + 0xFFF8));
            M2C_FIELD(temp_v0, s8 *, 0x86) = 0x26;
            M2C_FIELD(temp_v0, s8 *, 0x87) = 0;
            M2C_FIELD(temp_v0, u16 *, 0x7C) = (u16) M2C_FIELD(&D_8012D37C_program_800B82B0_1, u16 *, 0x4C);
            M2C_FIELD(temp_v0, s16 *, 0x80) = (s16) ((guRandom() % 5) + 0xA);
            func_800E5AE0_program_800B82B0_1("@@P", temp_v0 + 0x20);
            M2C_FIELD(temp_v0, s32 *, 0x28) = arg0;
            M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
            func_800E5DA0_program_800B82B0_1(temp_v0);
            temp_v0_5 = var_s3 + 1;
            var_s3 = temp_v0_5;
            if (temp_v0_5 < arg3) {
                goto loop_2;
            }
        }
    }
}

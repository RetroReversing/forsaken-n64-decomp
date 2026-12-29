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

u32 guRandom(void); /* matched callee */
M2C_UNK func_800D0B60_program_800B82B0_1(s32, s32, M2C_UNK *); /* extern */
M2C_UNK func_800E0778_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
extern f32 D_800B8D48_program_800B82B0_1;
extern f32 D_800B8D4C_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;

typedef struct {
    char pad0[0x1C];
    s32 m1C;
    char pad20[0x10];
    s16 m30;
    char pad32[0x1F];
    s8 m51;
    char pad52[0x12];
    s32 m64;
    char pad68[0x8];
    u16 m70;
} Rec_func_800D7BB4_program_800B82B0_1_arg0;
typedef struct {
    s32 m0;
    char pad4[0x4];
    f32 m8;
} Rec_func_800D7BB4_program_800B82B0_1_D_8014ACB0_program_800B82B0_1;
extern Rec_func_800D7BB4_program_800B82B0_1_D_8014ACB0_program_800B82B0_1 D_8014ACB0_program_800B82B0_1;

void func_800D7BB4_program_800B82B0_1(void *arg0) {
    s32 temp_a1;

    temp_a1 = (((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m64);
    if (!((((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m70) & 0x17)) {
        if ((((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m30) >= 0) {
            (((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m30) = (s16) ((u16) (((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m30) - D_80129FFE_program_800B82B0_1);
        }
        func_800D0B60_program_800B82B0_1(temp_a1 + 0x6C, temp_a1, &D_8014E520_program_800B82B0_1);
        (((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m1C) = (s32) ((((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m1C) | (D_8014ACB0_program_800B82B0_1.m0 & 0xC0));
        if (!(D_800B8D48_program_800B82B0_1 < D_8014ACB0_program_800B82B0_1.m8)) {
            if (!(D_8014ACB0_program_800B82B0_1.m8 < D_800B8D4C_program_800B82B0_1)) {
                if ((((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m30) < 0) {
                    goto block_6;
                }
            } else {
                goto block_7;
            }
        } else {
block_6:
block_7:
            func_800E0778_program_800B82B0_1(arg0, 0, 2);
            (((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m51) = 1;
            (((Rec_func_800D7BB4_program_800B82B0_1_arg0 *) arg0)->m30) = (s16) ((guRandom() % 600) + 0x258);
        }
    }
}

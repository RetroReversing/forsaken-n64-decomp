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

M2C_UNK func_800E4850_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
s32 func_800E5A04_program_800B82B0_1(M2C_UNK);      /* extern */
extern M2C_UNK D_8014AE58_program_800B82B0_1;
extern s32 D_8014AE7C_program_800B82B0_1;

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800D8BD4_program_800B82B0_1_D_8014BC20_program_800B82B0_1;
extern Rec_func_800D8BD4_program_800B82B0_1_D_8014BC20_program_800B82B0_1 D_8014BC20_program_800B82B0_1;

void func_800D8BD4_program_800B82B0_1(void) {
    D_8014BC20_program_800B82B0_1.m4 = 0;
    D_8014BC20_program_800B82B0_1.m2 = 0;
    D_8014BC20_program_800B82B0_1.m0 = 0;
    func_800E4850_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, &D_8014AE58_program_800B82B0_1);
    D_8014AE7C_program_800B82B0_1 = func_800E5A04_program_800B82B0_1(0x1100);
}

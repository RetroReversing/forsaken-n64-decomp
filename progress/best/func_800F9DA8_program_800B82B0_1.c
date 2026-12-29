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

void func_800F5D68_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_800F5CC8_program_800B82B0_1(s32);      /* extern */
extern void *D_8012D990_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0xAA];
    s32 mB0;
} Rec_func_800F9DA8_program_800B82B0_1_arg0;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
} Rec_func_800F9DA8_program_800B82B0_1_D_8012D990_program_800B82B0_1;

void *func_800F9DA8_program_800B82B0_1(void *arg0) {
    s32 temp_a1;

    (((Rec_func_800F9DA8_program_800B82B0_1_arg0 *) arg0)->m0) = (u16) (((Rec_func_800F9DA8_program_800B82B0_1_D_8012D990_program_800B82B0_1 *) D_8012D990_program_800B82B0_1)->m0);
    (((Rec_func_800F9DA8_program_800B82B0_1_arg0 *) arg0)->m2) = (u16) (((Rec_func_800F9DA8_program_800B82B0_1_D_8012D990_program_800B82B0_1 *) D_8012D990_program_800B82B0_1)->m2);
    (((Rec_func_800F9DA8_program_800B82B0_1_arg0 *) arg0)->m4) = (u16) (((Rec_func_800F9DA8_program_800B82B0_1_D_8012D990_program_800B82B0_1 *) D_8012D990_program_800B82B0_1)->m4);
    temp_a1 = D_8014B9C4_program_800B82B0_1 + ((((Rec_func_800F9DA8_program_800B82B0_1_D_8012D990_program_800B82B0_1 *) D_8012D990_program_800B82B0_1)->m6) << 6);
    (((Rec_func_800F9DA8_program_800B82B0_1_arg0 *) arg0)->mB0) = temp_a1;
    func_800F5CC8_program_800B82B0_1(temp_a1);
    func_800F5D68_program_800B82B0_1(arg0);
    return D_8012D990_program_800B82B0_1;
}

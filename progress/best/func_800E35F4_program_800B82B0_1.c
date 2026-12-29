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

M2C_UNK func_800CE46C_program_800B82B0_1(s32);      /* extern */

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800E35F4_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800E35F4_program_800B82B0_1_temp_s0;
typedef struct {
    char pad0[0x28C];
    void *m28C;
    s32 m290;
} Rec_func_800E35F4_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800E35F4_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;

void *func_800E35F4_program_800B82B0_1(void *arg0) {
    s32 temp_a0;
    s32 temp_s1;
    void *temp_s0;

    temp_s0 = arg0 + 4;
    temp_s1 = (((Rec_func_800E35F4_program_800B82B0_1_arg0 *) arg0)->m4);
    temp_a0 = (((Rec_func_800E35F4_program_800B82B0_1_temp_s0 *) temp_s0)->m4);
    D_8014B970_program_800B82B0_1.m28C = (void *) (temp_s0 + 8);
    D_8014B970_program_800B82B0_1.m290 = temp_a0;
    func_800CE46C_program_800B82B0_1(temp_a0);
    return temp_s0 + temp_s1;
}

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

M2C_UNK func_800F09F0_program_800B82B0_1(); /* extern */

typedef struct {
    s32 m0;
    void *m4;
    void *m8;
} Rec_func_800F6F90_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800F6F90_program_800B82B0_1_arg2;

void func_800F6F90_program_800B82B0_1(s32 arg0, void *arg1, void *arg2) {
    s32 sp10;
    u32 sp14;
    u32 sp18;
    u32 sp1C;
    u32 sp20;
    u32 sp24;

    func_800F09F0_program_800B82B0_1((((Rec_func_800F6F90_program_800B82B0_1_arg1 *) arg1)->m0), &sp10, &sp14);
    func_800F09F0_program_800B82B0_1(arg0, (((Rec_func_800F6F90_program_800B82B0_1_arg1 *) arg1)->m4), &sp18, &sp1C);
    func_800F09F0_program_800B82B0_1(arg0, (((Rec_func_800F6F90_program_800B82B0_1_arg1 *) arg1)->m8), &sp20, &sp24);
    (((Rec_func_800F6F90_program_800B82B0_1_arg2 *) arg2)->m0) = (s32) ((sp10 << 8) | (sp14 >> 0x18));
    (((Rec_func_800F6F90_program_800B82B0_1_arg2 *) arg2)->m4) = (s32) ((sp18 << 8) | (sp1C >> 0x18));
    (((Rec_func_800F6F90_program_800B82B0_1_arg2 *) arg2)->m8) = (s32) ((sp20 << 8) | (sp24 >> 0x18));
    (((Rec_func_800F6F90_program_800B82B0_1_arg2 *) arg2)->m0) = (s32) (((sp14 >> 0x17) & 1) + (((Rec_func_800F6F90_program_800B82B0_1_arg2 *) arg2)->m0));
    (((Rec_func_800F6F90_program_800B82B0_1_arg2 *) arg2)->m4) = (s32) (((sp1C >> 0x17) & 1) + (((Rec_func_800F6F90_program_800B82B0_1_arg2 *) arg2)->m4));
    (((Rec_func_800F6F90_program_800B82B0_1_arg2 *) arg2)->m8) = (s32) (((sp24 >> 0x17) & 1) + (((Rec_func_800F6F90_program_800B82B0_1_arg2 *) arg2)->m8));
}

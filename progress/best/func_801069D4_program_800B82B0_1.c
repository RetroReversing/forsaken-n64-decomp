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

void * func_80106464_program_800B82B0_1(void *); /* matched callee */
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4D64_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8010649C_program_800B82B0_1(void *, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
extern f32 D_800C4448_program_800B82B0_1;
extern s16 gPhase;

void func_801069D4_program_800B82B0_1(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp10[3];
    M2C_UNK sp20;
    M2C_UNK sp30;
    M2C_UNK sp50;
    void *temp_s4;

    temp_s4 = func_80106464_program_800B82B0_1(arg0);
    if (gPhase != 9) {
        func_800E54D8_program_800B82B0_1(arg0, arg1, &sp20);
        func_800E4D64_program_800B82B0_1(&sp20, &sp30);
        func_8010B02C_program_800B82B0_1(&sp30, &sp50);
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[2] = -M2C_FIELD(temp_s4, f32 *, 0x10) * (f32) (arg2 >> 4) * D_800C4448_program_800B82B0_1;
        func_8010649C_program_800B82B0_1(arg0, sp10, &sp30, &sp50);
    }
}

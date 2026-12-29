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

void * func_800DDC90_program_800B82B0_1(s32, s32, s16); /* matched callee */
void func_800E5AE0_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4850_program_800B82B0_1(void *, void *); /* extern */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
extern f32 D_800B93A4_program_800B82B0_1;

void func_800EA038_program_800B82B0_1(void *arg0, s32 arg1, void *arg2, s8 arg3, s32 arg4) {
    s32 temp_fv1;
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_800E5D80_program_800B82B0_1();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s8 *, 0x86) = 0x2F;
        M2C_FIELD(temp_v0, s8 *, 0x87) = 2;
        M2C_FIELD(temp_v0, s16 *, 0x80) = (s16) arg4;
        M2C_FIELD(temp_v0, s32 *, 0x28) = arg1;
        M2C_FIELD(temp_v0, s8 *, 0x88) = arg3;
        M2C_FIELD(temp_v0, s8 *, 0x89) = 3;
        M2C_FIELD(temp_v0, s8 *, 0x8A) = 3;
        M2C_FIELD(temp_v0, s16 *, 0x1C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x1A) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x18) = 0;
        temp_fv1 = (s32) ((f32) (arg4 & 0xFFFF) * D_800B93A4_program_800B82B0_1);
        M2C_FIELD(temp_v0, s16 *, 0x7C) = (s16) temp_fv1;
        M2C_FIELD(temp_v0, s32 *, 0x78) = (s32) (s16) temp_fv1;
        func_800E5B04_program_800B82B0_1(arg0, temp_v0);
        func_800E4850_program_800B82B0_1(temp_v0 + 0x18, temp_v0 + 0x58);
        temp_s0 = temp_v0 + 0x20;
        if (arg2 != NULL) {
            func_800E5AE0_program_800B82B0_1(M2C_FIELD(arg2, M2C_UNK **, 4), temp_s0);
            M2C_FIELD(temp_v0, M2C_UNK **, 0x24) = func_800DDC90_program_800B82B0_1((s32) temp_v0, (s32) temp_s0, M2C_FIELD(arg2, s16 *, 8));
        } else {
            M2C_FIELD(temp_v0, M2C_UNK **, 0x24) = NULL;
        }
        func_800E5DA0_program_800B82B0_1(temp_v0);
    }
}

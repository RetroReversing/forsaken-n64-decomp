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
void func_800F0C74_program_800B82B0_1(void *); /* matched callee */
u32 guRandom(void); /* matched callee */
void *func_800F0C54_program_800B82B0_1();           /* extern */
M2C_UNK func_800F0C94_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F114C_program_800B82B0_1(void *);   /* extern */
s32 func_800F1638_program_800B82B0_1(void *, s32);  /* extern */

void *func_800F185C_program_800B82B0_1(s32 arg0, void *arg1, void *arg2, s8 arg3, s32 arg4) {
    s32 temp_a1;
    u32 temp_a0;
    u32 var_v0;
    void *temp_v0;

    temp_v0 = func_800F0C54_program_800B82B0_1();
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, s8 *, 0x48) = arg3;
    M2C_FIELD(temp_v0, s16 *, 0x4A) = (s16) arg4;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    M2C_FIELD(temp_v0, s16 *, 0x44) = (s16) (func_800E27CC_program_800B82B0_1() & 0x3F);
    M2C_FIELD(temp_v0, s16 *, 0x46) = -1;
    M2C_FIELD(temp_v0, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0));
    M2C_FIELD(temp_v0, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4));
    M2C_FIELD(temp_v0, s16 *, 0x10) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x12) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x14) = 0;
    var_v0 = guRandom();
    temp_a0 = var_v0;
    if ((s32) temp_a0 < 0) {
        var_v0 = temp_a0 + 0xF;
    }
    temp_a1 = temp_a0 - (((s32) var_v0 >> 4) * 0x10);
    M2C_FIELD(temp_v0, s16 *, 8) = (s16) ((s32) (M2C_FIELD(arg2, s16 *, 0) * temp_a1) >> 0xC);
    M2C_FIELD(temp_v0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(arg2, s16 *, 2) * temp_a1) >> 0xC);
    M2C_FIELD(temp_v0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(arg2, s16 *, 4) * temp_a1) >> 0xC);
    if (func_800F1638_program_800B82B0_1(temp_v0, temp_a1) == 0) {
        M2C_FIELD(temp_v0, s16 *, 8) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
    }
    func_800F114C_program_800B82B0_1(temp_v0);
    func_800F0C94_program_800B82B0_1(temp_v0);
    func_800F0C74_program_800B82B0_1(temp_v0);
    return temp_v0;
}

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void func_800C9F64(void *arg0) {
    s32 var_a1;
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if (M2C_FIELD(arg0, s16 *, 4) > 0) {
        do {
            if (var_a2 == M2C_FIELD(arg0, s16 *, 6)) {
                M2C_FIELD(((var_a2 * 0x34) + M2C_FIELD(arg0, s32 *, 8)), s8 *, 0x20) = 0x64;
                M2C_FIELD(((var_a2 * 0x34) + M2C_FIELD(arg0, s32 *, 8)), u8 *, 0x21) = 0xFF;
                M2C_FIELD(((var_a2 * 0x34) + M2C_FIELD(arg0, s32 *, 8)), s8 *, 0x22) = 0x64;
                M2C_FIELD(((var_a2 * 0x34) + M2C_FIELD(arg0, s32 *, 8)), u8 *, 0x23) = 0x80;
            } else {
                temp_v1 = (var_a2 * 0x34) + M2C_FIELD(arg0, s32 *, 8);
                M2C_FIELD(temp_v1, s8 *, 0x20) = 0;
                if (M2C_FIELD(temp_v1, u16 *, 0) & 1) {
                    M2C_FIELD(((var_a2 * 0x34) + M2C_FIELD(arg0, s32 *, 8)), s8 *, 0x21) = 0x5A;
                } else {
                    M2C_FIELD(((var_a2 * 0x34) + M2C_FIELD(arg0, s32 *, 8)), u8 *, 0x21) = 0xC8;
                }
                M2C_FIELD(((var_a2 * 0x34) + M2C_FIELD(arg0, s32 *, 8)), s8 *, 0x22) = 0;
                M2C_FIELD(((var_a2 * 0x34) + M2C_FIELD(arg0, s32 *, 8)), u8 *, 0x23) = 0x80;
            }
            var_a2 += 1;
        } while (var_a2 < M2C_FIELD(arg0, s16 *, 4));
    }
}

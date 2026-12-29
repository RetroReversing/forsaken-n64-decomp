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

s32 func_800CD1F8_program_800B82B0_1(void *, s16);  /* extern */
extern s32 D_8014BBF4_program_800B82B0_1;

void func_800CD810_program_800B82B0_1(s16 arg0) {
    s16 var_v1;
    s32 var_v0;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_s0;

    temp_s0 = D_8014BBF4_program_800B82B0_1 + (arg0 * 0x38);
    if (M2C_FIELD(temp_s0, s32 *, 0x30) != 0) {
        temp_v1 = M2C_FIELD(temp_s0, u8 *, 0x11);
        M2C_FIELD(temp_s0, s8 *, 0x10) = 1;
        if ((s32) temp_v1 < 3) {
            if (temp_v1 == 0) {
                if (temp_v1 == 0) {
                    M2C_FIELD(temp_s0, u8 *, 0x11) = 1U;
                    M2C_FIELD(temp_s0, s16 *, 0xE) = 0;
                }
            }
        } else {
            if (temp_v1 != 3) {
                return;
            }
            temp_v1_2 = M2C_FIELD(temp_s0, u8 *, 0);
            M2C_FIELD(temp_s0, u8 *, 0x11) = 1U;
            if (temp_v1_2 != 1) {
                if (((s32) temp_v1_2 < 2) && (temp_v1_2 == 0)) {
                    var_v1 = M2C_FIELD((temp_s0 + 0x1C), s16 *, 4);
                    var_v0 = func_800CD1F8_program_800B82B0_1(temp_s0, M2C_FIELD(temp_s0, s16 *, 0x1C)) << 0x10;
                    goto block_15;
                }
            } else {
                var_v0 = func_800CD1F8_program_800B82B0_1(temp_s0, M2C_FIELD(temp_s0, s16 *, 0x1C)) << 0x10;
                var_v1 = M2C_FIELD((temp_s0 + 0x1C), s16 *, 2);
block_15:
                M2C_FIELD(temp_s0, s16 *, 0xE) = (s16) ((s32) (var_v1 * (var_v0 >> 0x10)) >> 0xC);
            }
        }
    }
}

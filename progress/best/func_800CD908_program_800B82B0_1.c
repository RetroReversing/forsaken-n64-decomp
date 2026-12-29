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

s16 func_800CD2B0_program_800B82B0_1(void *, s16);  /* extern */
extern s32 D_8014BBF4_program_800B82B0_1;

void func_800CD908_program_800B82B0_1(s16 arg0) {
    s32 var_v0;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_s1;

    temp_s1 = D_8014BBF4_program_800B82B0_1 + (arg0 * 0x38);
    if (M2C_FIELD(temp_s1, s32 *, 0x30) != 0) {
        temp_v1 = M2C_FIELD(temp_s1, u8 *, 0x11);
        M2C_FIELD(temp_s1, s8 *, 0x10) = 0;
        switch (temp_v1) {                          /* switch 1; irregular */
        case 1:                                     /* switch 1 */
            temp_v1_2 = M2C_FIELD(temp_s1, u8 *, 0);
            M2C_FIELD(temp_s1, u8 *, 0x11) = 3U;
            switch (temp_v1_2) {                    /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                var_v0 = (s32) (M2C_FIELD((temp_s1 + 0x1C), s16 *, 6) * func_800CD2B0_program_800B82B0_1(temp_s1, M2C_FIELD(temp_s1, s16 *, 0x1C))) >> 0xC;
block_14:
                M2C_FIELD(temp_s1, u16 *, 0xE) = (u16) var_v0;
                break;
            case 1:                                 /* switch 2 */
                var_v0 = (s32) (M2C_FIELD((temp_s1 + 0x1C), s16 *, 6) * func_800CD2B0_program_800B82B0_1(temp_s1, M2C_FIELD(temp_s1, s16 *, 0x1C))) >> 0xC;
                goto block_14;
            }
            break;
        case 2:                                     /* switch 1 */
            M2C_FIELD(temp_s1, u8 *, 0x11) = 3U;
            M2C_FIELD(temp_s1, u16 *, 0xE) = 0U;
            return;
        case 3:                                     /* switch 1 */
            if (M2C_FIELD(temp_s1, u8 *, 0) == 1) {
                var_v0 = M2C_FIELD(temp_s1, u16 *, 0xE) - M2C_FIELD(temp_s1, u16 *, 0x26);
                goto block_14;
            }
            break;
        }
    }
}

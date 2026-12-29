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

M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B8DB0_program_800B82B0_1;
extern f32 D_800B8DD0_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

void func_800D9E68_program_800B82B0_1(void *arg0, s16 arg1) {
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 var_v0;
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    temp_v1 = M2C_FIELD(temp_a0, u8 *, 0x18);
    if (temp_v1 == 1) {
        if (arg1 != 0) {
            if (arg1 != temp_v1) {
                return;
            }
            temp_v1_2 = M2C_FIELD(arg0, u8 *, 0);
            switch (temp_v1_2) {                    /* switch 2 */
case 0: goto switch_2_0;
case 3: goto switch_2_3;
case 4: goto switch_2_4;
            case 2:                                 /* switch 2 */
                sfxStart3D(3, &D_8014C5A0_program_800B82B0_1, M2C_FIELD(arg0, M2C_UNK **, 0x34), 0, D_800B8DD0_program_800B82B0_1);
                var_v0 = 3;
                goto block_17;
            case 1:                                 /* switch 2 */
                var_v0 = 4;
                goto block_17;
            case 5:                                 /* switch 2 */
                var_v0 = 3;
                goto block_17;
            }
        } else {
            temp_v1_3 = M2C_FIELD(arg0, u8 *, 0);
            switch (temp_v1_3) {                    /* switch 1 */
            case 0:                                 /* switch 1 */
                if (!(M2C_FIELD(temp_a0, u16 *, 0x1E) & 0x100)) {
                    sfxStart3D(9, &D_8014C5A0_program_800B82B0_1, M2C_FIELD(arg0, M2C_UNK **, 0x34), 0, D_800B8DB0_program_800B82B0_1);
                    var_v0 = 1;
block_17:
                    M2C_FIELD(arg0, u8 *, 0) = var_v0;
                case 1:                             /* switch 1 */
                case 2:                             /* switch 1 */
                case 5:                             /* switch 1 */
switch_2_0:
switch_2_3:
switch_2_4:
block_18:
                    M2C_FIELD(arg0, s16 *, 8) = 0x78;
                    return;
                }
                break;
            case 3:                                 /* switch 1 */
                if (!(M2C_FIELD(temp_a0, u16 *, 0x1E) & 0x100)) {
                    M2C_FIELD(arg0, u8 *, 0) = 5U;
                    goto block_18;
                }
                break;
            case 4:                                 /* switch 1 */
                if (!(M2C_FIELD(temp_a0, u16 *, 0x1E) & 0x100)) {
                    M2C_FIELD(arg0, u8 *, 0) = 1U;
                    goto block_18;
                }
                break;
            }
        }
    } else {
        if (temp_v1 == 4) {
            M2C_FIELD(arg0, u8 *, 0) = 2U;
        }
    }
}

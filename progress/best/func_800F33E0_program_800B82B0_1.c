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

s32 func_800F0D20_program_800B82B0_1();
extern char D_8014B970_program_800B82B0_1[];
extern void *D_8014E4E0_program_800B82B0_1;
extern void *D_8014E4E8_program_800B82B0_1;

void func_800F33E0_program_800B82B0_1(void *arg0, s32 arg1, u8 *arg2) {
    u16 temp_v0;
    u16 temp_v1;
    u8 *var_a2;
    void *var_a1;
    void *var_a3;

    var_a2 = arg2;
    var_a3 = D_8014E4E8_program_800B82B0_1;
    if (var_a3 != NULL) {
loop_2:
        var_a1 = M2C_FIELD(var_a3, s32 **, 4);
        var_a2 = M2C_FIELD(D_8014B970_program_800B82B0_1, s32 *, 0x58) + (M2C_FIELD(var_a1, u8 *, 1) * 0x10);
        if ((M2C_FIELD(var_a2, u8 *, 0) == M2C_FIELD(arg0, u8 *, 0x48)) && (M2C_FIELD(var_a1, u8 *, 0) == 0) && (M2C_FIELD(var_a3, s16 *, 2) == -1)) {
            M2C_FIELD(var_a1, u16 *, 4) = (u16) M2C_FIELD(var_a1, u16 *, 6);
            M2C_FIELD(var_a3, s16 *, 2) = (s16) (M2C_FIELD(var_a2, u8 *, 4) * 0x3C);
        } else {
            var_a3 = M2C_FIELD(var_a3, s32 **, 0xC);
            if (var_a3 == NULL) {
                goto block_7;
            }
            goto loop_2;
        }
    } else {
block_7:
        var_a1 = D_8014E4E0_program_800B82B0_1;
        if (var_a1 != NULL) {
            var_a3 = (void *)0x7D00;
loop_9:
            var_a2 = M2C_FIELD(D_8014B970_program_800B82B0_1, s32 *, 0x58) + (M2C_FIELD(var_a1, u8 *, 1) * 0x10);
            if (*var_a2 == M2C_FIELD(arg0, u8 *, 0x48)) {
                temp_v0 = M2C_FIELD(var_a1, u16 *, 4);
                if (temp_v0 == 0x7D00) {
                    M2C_FIELD(var_a1, u16 *, 4) = (u16) M2C_FIELD(var_a1, u16 *, 6);
                } else {
                    temp_v1 = M2C_FIELD(var_a1, u16 *, 6);
                    if (temp_v0 < temp_v1) {
                        M2C_FIELD(var_a1, u16 *, 4) = temp_v1;
                    } else {
                        goto block_14;
                    }
                }
            } else {
block_14:
                var_a1 = M2C_FIELD(var_a1, s32 **, 8);
                if (var_a1 != NULL) {
                    goto loop_9;
                }
            }
        }
    }
    func_800F0D20_program_800B82B0_1(arg0, var_a1, var_a2, var_a3);
}

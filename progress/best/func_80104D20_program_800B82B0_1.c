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

s16 fontTextWidth(s32, u8 *); /* matched callee */
s32 stringLength(u8 *); /* matched callee */
u8 *func_800E5A04_program_800B82B0_1(M2C_UNK);      /* extern */
s32 func_80104CCC_program_800B82B0_1(u8 *, u8 *);   /* extern */
extern M2C_UNK D_801234F8_program_800B82B0_1;
extern u8 *D_8012E078_program_800B82B0_1;

void func_80104D20_program_800B82B0_1(u8 *arg0) {
    u8 sp10;
    s16 temp_s0;
    s32 var_s0;
    s32 var_s0_2;
    u8 **temp_a1;
    u8 **var_s2;
    u8 **var_v1;
    u8 *temp_s1;
    u8 *temp_s3;
    u8 *var_a0;
    u8 *var_s1_2;

    if (D_8012E078_program_800B82B0_1 == NULL) {
        var_s0 = 0;
        do {
            *(&D_8012E078_program_800B82B0_1 + var_s0) = func_800E5A04_program_800B82B0_1(0x40);
            var_s0 += 1;
        } while (var_s0 < 0xC);
    }
    var_s0_2 = 0;
    var_v1 = &D_8012E078_program_800B82B0_1;
    do {
        var_s0_2 += 1;
        **var_v1 = 0;
        var_v1 += 1;
    } while (var_s0_2 < 0xC);
    temp_a1 = &(&D_8012E078_program_800B82B0_1)[0];
    var_s1_2 = *temp_a1;
    if (*arg0 != 0) {
        var_s2 = temp_a1;
        var_a0 = arg0;
loop_7:
        temp_s3 = func_80104CCC_program_800B82B0_1(var_a0, &sp10) + 1;
        temp_s0 = fontTextWidth((s32) &D_801234F8_program_800B82B0_1, *var_s2);
        if ((temp_s0 + fontTextWidth((s32) &D_801234F8_program_800B82B0_1, &sp10)) >= 0x10E) {
            var_s2 += 1;
            if ((s32) var_s2 < (s32) (&D_8012E078_program_800B82B0_1 + 0x30)) {
                temp_s1 = *var_s2;
                func_80104CCC_program_800B82B0_1(&sp10, temp_s1);
                var_s1_2 = &temp_s1[stringLength(temp_s1)];
                *var_s1_2 = 0;
                goto block_15;
            }
        } else {
            if (**var_s2 != 0) {
                M2C_FIELD(var_s1_2, u8 *, 0) = 0x20;
                M2C_FIELD(var_s1_2, s8 *, 1) = 0;
                var_s1_2 += 1;
            }
            func_80104CCC_program_800B82B0_1(&sp10, var_s1_2);
            var_s1_2 = &var_s1_2[stringLength(var_s1_2)];
block_15:
            var_a0 = temp_s3;
            if (*temp_s3 != 0) {
                goto loop_7;
            }
        }
    }
}

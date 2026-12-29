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

M2C_UNK func_800CEFD4_program_800B82B0_1(void *, void *, s16 *, u16, u16, u16); /* extern */
M2C_UNK func_800D7F30_program_800B82B0_1(void *, s16); /* extern */
M2C_UNK func_800F7500_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F80B0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F9700_program_800B82B0_1(void *);   /* extern */
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 D_8014AFD0_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern void *D_8014EB2C_program_800B82B0_1;
extern s16 gPhase;

void func_800F85A4_program_800B82B0_1(void) {
    s16 sp18[3];
    s16 var_a1;
    u16 temp_a0;
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_v1;
    void *temp_s1;
    void *var_s0;

    if ((D_80135BEC_program_800B82B0_1 <= 0) && !(D_8014E308_program_800B82B0_1 & 0x2060)) {
        D_8014AFD0_program_800B82B0_1 = 0x10000;
        if (gPhase != 9) {
            var_s0 = D_8014EB2C_program_800B82B0_1;
            if (var_s0 != NULL) {
                do {
                    if (!(M2C_FIELD(var_s0, u16 *, 0xDC) & 8) && ((M2C_FIELD(var_s0, s32 *, 0x20) != 0) || (M2C_FIELD(var_s0, s16 *, 0x24) != 0))) {
                        func_800F9700_program_800B82B0_1(var_s0);
                    }
                    var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x134);
                } while (var_s0 != NULL);
                goto block_9;
            }
        } else {
block_9:
            var_s0 = D_8014EB2C_program_800B82B0_1;
        }
        D_8014AFD0_program_800B82B0_1 = 0x2000;
        if (var_s0 != NULL) {
            do {
                temp_a0 = M2C_FIELD(var_s0, u16 *, 0xDC);
                if (!(temp_a0 & 8)) {
                    if (M2C_FIELD(var_s0, u8 *, 0xE0) == 1) {
                        if ((M2C_FIELD(var_s0, s32 *, 0x20) != 0) || (M2C_FIELD(var_s0, s16 *, 0x24) != 0)) {
                            temp_s1 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(var_s0, s16 *, 0xF4) * 0x84);
                            if (temp_a0 & 0x8000) {
                                func_800F80B0_program_800B82B0_1(var_s0);
                            } else {
                                func_800F7500_program_800B82B0_1(var_s0);
                            }
                            var_a1 = M2C_FIELD(temp_s1, s16 *, 4);
                            goto block_23;
                        }
                    } else {
                        temp_v1 = (u16) M2C_FIELD(var_s0, s32 *, 0x20);
                        temp_a1 = M2C_FIELD(var_s0, u16 *, 0x22);
                        temp_a2 = (u16) M2C_FIELD(var_s0, s16 *, 0x24);
                        sp18[0] = M2C_FIELD(var_s0, u16 *, 0) + temp_v1;
                        sp18[1] = M2C_FIELD(var_s0, u16 *, 2) + temp_a1;
                        sp18[2] = M2C_FIELD(var_s0, u16 *, 4) + temp_a2;
                        func_800CEFD4_program_800B82B0_1(var_s0, var_s0, sp18, temp_v1, temp_a1, temp_a2);
                        if ((M2C_FIELD(var_s0, s32 *, 0x20) != 0) || (M2C_FIELD(var_s0, s16 *, 0x24) != 0)) {
                            func_800F7500_program_800B82B0_1(var_s0);
                            var_a1 = 0;
block_23:
                            func_800D7F30_program_800B82B0_1(var_s0, var_a1);
                        }
                    }
                }
                var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x134);
            } while (var_s0 != NULL);
        }
    }
}

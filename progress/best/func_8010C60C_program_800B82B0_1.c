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

M2C_UNK func_8010C57C_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8011A730_program_800B82B0_1(M2C_UNK);  /* extern */
s32 func_8011ADC4_program_800B82B0_1(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32, s32, s32, s32, s32, f32); /* extern */
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800C4720_program_800B82B0_1;
extern f32 D_800C4724_program_800B82B0_1;
extern f32 D_800C4728_program_800B82B0_1;
extern f32 D_800C472C_program_800B82B0_1;
extern f32 D_800C4730_program_800B82B0_1;
extern f32 D_800C4734_program_800B82B0_1;
extern f32 D_800C4738_program_800B82B0_1;
extern f32 D_800C473C_program_800B82B0_1;
extern f32 D_800C4740_program_800B82B0_1;
extern f32 D_800C4744_program_800B82B0_1;
extern f32 D_800C4748_program_800B82B0_1;
extern s32 D_80136464_program_800B82B0_1;
extern s32 D_80136870_program_800B82B0_1;
extern void *D_80136874_program_800B82B0_1;
extern s32 D_801375F8_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern void *D_8014E4D4_program_800B82B0_1;
extern u16 gMenuSlotIndex;

void func_8010C60C_program_800B82B0_1(void) {
    M2C_UNK var_a0_2;
    s16 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_v0;
    void *var_a0;
    void *var_a0_3;
    void *var_a0_4;
    void *var_a0_5;
    void *var_s0;

    func_8010C57C_program_800B82B0_1(D_80136874_program_800B82B0_1);
    if (D_80136870_program_800B82B0_1 != 1) {
        temp_v0 = gMenuSlotIndex - 0x14;
        switch (temp_v0) {
        case 9:
            func_8011A730_program_800B82B0_1(0);
            var_s0 = D_8014E4D4_program_800B82B0_1;
            if (var_s0 != NULL) {
loop_5:
                if (M2C_FIELD(var_s0, u8 *, 0x48) == 0x1B) {
                    D_801375F8_program_800B82B0_1 = 0;
                    temp_v0_2 = func_8011ADC4_program_800B82B0_1(var_s0, 1, 1, 0x10, D_80136464_program_800B82B0_1, D_800C4720_program_800B82B0_1, 0, 0, 0, 0, D_800C4724_program_800B82B0_1);
                    D_80136870_program_800B82B0_1 = temp_v0_2;
                    if (temp_v0_2 == 1) {
                        D_80136874_program_800B82B0_1 = var_s0;
                        sfxStart3D(0x1C, &D_8014C5A0_program_800B82B0_1, var_s0, 0, D_800C4728_program_800B82B0_1);
                        return;
                    }
                } else {
                    var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x5C);
                    if (var_s0 != NULL) {
                        goto loop_5;
                    }
                }
            }
            break;
        case 6:
            func_8011A730_program_800B82B0_1(0);
            var_a0 = D_8014E4D4_program_800B82B0_1;
            if (var_a0 != NULL) {
loop_12:
                if (M2C_FIELD(var_a0, u8 *, 0x48) == 0x1B) {
                    D_801375F8_program_800B82B0_1 = 0;
                    temp_v0_3 = func_8011ADC4_program_800B82B0_1(var_a0, 1, 1, 0x10, D_80136464_program_800B82B0_1, D_800C472C_program_800B82B0_1, 0, 0, 0, 0, D_800C4730_program_800B82B0_1);
                    D_80136870_program_800B82B0_1 = temp_v0_3;
                    if (temp_v0_3 == 1) {
                        var_a0_2 = 0x7B;
block_26:
                        sfxStart(var_a0_2, 0, 0x3F800000);
                        return;
                    }
                } else {
                    var_a0 = M2C_FIELD(var_a0, M2C_UNK **, 0x5C);
                    if (var_a0 != NULL) {
                        goto loop_12;
                    }
                }
            }
            break;
        case 2:
            func_8011A730_program_800B82B0_1(0);
            var_a0_3 = D_8014E4D4_program_800B82B0_1;
            if (var_a0_3 != NULL) {
loop_18:
                if (M2C_FIELD(var_a0_3, u8 *, 0x48) != 0x1B) {
                    var_a0_3 = M2C_FIELD(var_a0_3, M2C_UNK **, 0x5C);
                    if (var_a0_3 != NULL) {
                        goto loop_18;
                    }
                } else {
                    D_801375F8_program_800B82B0_1 = 1;
                    var_v0 = func_8011ADC4_program_800B82B0_1(var_a0_3, 1, 1, 0x10, D_80136464_program_800B82B0_1, D_800C473C_program_800B82B0_1, 0, 0, 0, 0, D_800C4740_program_800B82B0_1);
block_35:
                    D_80136870_program_800B82B0_1 = var_v0;
                    return;
                }
            }
            break;
        case 5:
            func_8011A730_program_800B82B0_1(0);
            var_a0_4 = D_8014E4D4_program_800B82B0_1;
            if (var_a0_4 != NULL) {
loop_23:
                if (M2C_FIELD(var_a0_4, u8 *, 0x48) == 0x18) {
                    D_801375F8_program_800B82B0_1 = 1;
                    temp_v0_4 = func_8011ADC4_program_800B82B0_1(var_a0_4, 1, 1, 0x10, D_80136464_program_800B82B0_1, D_800C4734_program_800B82B0_1, 0, 0, 0, 0, D_800C4738_program_800B82B0_1);
                    D_80136870_program_800B82B0_1 = temp_v0_4;
                    if (temp_v0_4 == 1) {
                        var_a0_2 = 0x7A;
                        goto block_26;
                    }
                } else {
                    var_a0_4 = M2C_FIELD(var_a0_4, M2C_UNK **, 0x5C);
                    if (var_a0_4 != NULL) {
                        goto loop_23;
                    }
                }
            }
            break;
        case 0:
            func_8011A730_program_800B82B0_1(0);
            var_a0_5 = D_8014E4D4_program_800B82B0_1;
            if (var_a0_5 != NULL) {
loop_30:
                if (M2C_FIELD(var_a0_5, u8 *, 0x48) != 0x1B) {
                    var_a0_5 = M2C_FIELD(var_a0_5, M2C_UNK **, 0x5C);
                    if (var_a0_5 != NULL) {
                        goto loop_30;
                    }
                } else {
                    D_801375F8_program_800B82B0_1 = 0;
                    var_v0 = func_8011ADC4_program_800B82B0_1(var_a0_5, 4, 1, 0x10, D_80136464_program_800B82B0_1, D_800C4744_program_800B82B0_1, 0, 0, 0, 0, D_800C4748_program_800B82B0_1);
                    goto block_35;
                }
            }
            break;
        default:
            func_8011A730_program_800B82B0_1(1);
            break;
        }
    }
}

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

s32 func_80101960_program_800B82B0_1(s32); /* matched callee */
void guTranslate(void *, f32, f32, f32); /* matched callee */
M2C_UNK func_800FBE48_program_800B82B0_1(void *); /* extern */
void *func_80108B6C_program_800B82B0_1(s32); /* extern */
extern s32 D_8011D720_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern void *D_8012DC30_program_800B82B0_1;
extern u16 D_8012DC34_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_801571A0_program_800B82B0_1;
extern M2C_UNK D_801572A8_program_800B82B0_1;
extern void *gDisplayListPtr;

void func_800FBAAC_program_800B82B0_1(void *arg0, void **arg1) {
    s16 temp_a0;
    s16 temp_v1_2;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_v0_2;
    s32 temp_v1_3;
    s32 var_a3;
    s32 var_s4;
    s32 var_t1;
    u16 temp_v0;
    u16 temp_v1;
    void **var_a1;
    void *temp_a0_3;
    void *temp_s3;
    void *temp_v0_3;
    void *temp_v1_4;
    void *var_s1;
    void *var_s5;
    void *var_t0;

    var_a1 = arg1;
    if (!(D_8014E308_program_800B82B0_1 & 0x2040)) {
        temp_v1 = M2C_FIELD(&D_8012DC30_program_800B82B0_1, u16 *, 2) - D_80129FFE_program_800B82B0_1;
        M2C_FIELD(&D_8012DC30_program_800B82B0_1, u16 *, 2) = temp_v1;
        if (temp_v1 & 0x8000) {
            var_a1 = &D_8012DC30_program_800B82B0_1;
            temp_v0 = M2C_FIELD(&D_8012DC30_program_800B82B0_1, u16 *, 0) + 1;
            M2C_FIELD(&D_8012DC30_program_800B82B0_1, u16 *, 0) = temp_v0;
            if ((s16) temp_v0 >= 6) {
                M2C_FIELD(&D_8012DC30_program_800B82B0_1, u16 *, 0) = 0U;
            }
            M2C_FIELD(&D_8012DC30_program_800B82B0_1, u16 *, 2) = (u16) (temp_v1 + D_8012DC34_program_800B82B0_1);
        }
    }
    var_s5 = M2C_FIELD(arg0, M2C_UNK **, 0x72C);
    if (var_s5 != NULL) {
loop_7:
        temp_s3 = *((M2C_FIELD(M2C_FIELD(var_s5, M2C_UNK **, 0x14), s16 *, 0xE) * 4) + &D_801571A0_program_800B82B0_1);
        if (temp_s3 != NULL) {
            func_800FBE48_program_800B82B0_1(temp_s3);
            temp_a0 = M2C_FIELD(temp_s3, s16 *, 0xA);
            temp_v0_2 = func_80101960_program_800B82B0_1((M2C_FIELD(temp_s3, s16 *, 8) * temp_a0) + temp_a0 + 0xC);
            var_s4 = M2C_FIELD(((D_8011D720_program_800B82B0_1 * 4) + temp_s3), s32 *, 0x14);
            if (temp_v0_2 != 0) {
                M2C_FIELD(temp_v0_2, s32 *, 0) = 0xB6000000;
                M2C_FIELD(temp_v0_2, s32 *, 4) = 0x3000;
                M2C_FIELD(temp_v0_2, s32 *, 8) = 0xFC121824;
                M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0xFF33FFFF;
                M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0xFD700000;
                M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0xF5700000;
                M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0xE6000000;
                M2C_FIELD(temp_v0_2, s32 *, 0x28) = 0xF3000000;
                M2C_FIELD(temp_v0_2, s32 *, 0x30) = 0xE7000000;
                M2C_FIELD(temp_v0_2, s32 *, 0x1C) = 0x07014050;
                M2C_FIELD(temp_v0_2, s32 *, 0x24) = 0;
                M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 0x071FF200;
                M2C_FIELD(temp_v0_2, s32 *, 0x34) = 0;
                M2C_FIELD(temp_v0_2, s32 *, 0x38) = 0xF5680800;
                M2C_FIELD(temp_v0_2, s32 *, 0x3C) = 0x14050;
                M2C_FIELD(temp_v0_2, s32 *, 0x40) = 0xF2000000;
                M2C_FIELD(temp_v0_2, s32 *, 0x44) = 0x7C07C;
                temp_a0_2 = M2C_FIELD(&D_801572A8_program_800B82B0_1, s32 *, 0x94) + ((s16) M2C_FIELD(&D_8012DC30_program_800B82B0_1, u16 *, 0) << 0xA);
                M2C_FIELD(temp_v0_2, s32 *, 0x14) = temp_a0_2;
                temp_v0_3 = func_80108B6C_program_800B82B0_1(temp_a0_2);
                guTranslate(temp_v0_3, (f32) M2C_FIELD(temp_s3, s16 *, 0), (f32) M2C_FIELD(temp_s3, s16 *, 2), (f32) M2C_FIELD(temp_s3, s16 *, 4));
                var_s1 = temp_v0_2 + 0x50;
                M2C_FIELD(temp_v0_2, s32 *, 0x48) = 0x01040040;
                M2C_FIELD((temp_v0_2 + 0x48), M2C_UNK **, 4) = temp_v0_3;
                var_t1 = 0;
                if ((M2C_FIELD(temp_s3, s16 *, 0xA) - 1) > 0) {
                    do {
                        temp_a0_3 = var_s1;
                        var_s1 += 8;
                        temp_v1_2 = M2C_FIELD(temp_s3, s16 *, 8);
                        M2C_FIELD(temp_a0_3, s32 *, 4) = var_s4;
                        M2C_FIELD(temp_a0_3, s32 *, 0) = (s32) ((((temp_v1_2 << 0xB) | ((temp_v1_2 << 5) - 1)) & 0xFFFF) | 0x04000000);
                        var_a3 = 0;
                        if ((M2C_FIELD(temp_s3, s16 *, 8) - 1) > 0) {
                            var_t0 = var_s1 - 4;
                            do {
                                var_t0 += 8;
                                temp_a1 = var_a3 + 1;
                                temp_a0_4 = (temp_a1 * 2) & 0xFF;
                                M2C_FIELD(var_t0, s32 *, -4) = (s32) ((((var_a3 * 2) & 0xFF) << 0x10) | (temp_a0_4 << 8) | (((var_a3 + (s16) (u16) M2C_FIELD(temp_s3, s16 *, 8)) * 2) & 0xFF) | 0xB1000000);
                                temp_v1_3 = var_a3 + M2C_FIELD(temp_s3, s16 *, 8);
                                var_a3 = temp_a1;
                                M2C_FIELD(var_t0, s32 *, 0) = (s32) ((temp_a0_4 << 0x10) | (((temp_v1_3 + 1) << 9) & 0xFE00) | ((temp_v1_3 * 2) & 0xFF));
                                var_s1 += 8;
                            } while (var_a3 < (M2C_FIELD(temp_s3, s16 *, 8) - 1));
                        }
                        var_t1 += 1;
                        var_s4 += M2C_FIELD(temp_s3, s16 *, 8) * 0x10;
                    } while (var_t1 < (M2C_FIELD(temp_s3, s16 *, 0xA) - 1));
                }
                var_a1 = &gDisplayListPtr;
                M2C_FIELD(var_s1, s32 *, 0) = 0xBD000000;
                M2C_FIELD(var_s1, s32 *, 4) = 0;
                M2C_FIELD(var_s1, s32 *, 8) = 0xB8000000;
                M2C_FIELD((var_s1 + 8), s32 *, 4) = 0;
                temp_v1_4 = gDisplayListPtr;
                gDisplayListPtr += 8;
                M2C_FIELD(temp_v1_4, s32 *, 0) = 0x06000000;
                M2C_FIELD(temp_v1_4, s32 *, 4) = temp_v0_2;
                goto block_15;
            }
        } else {
block_15:
            var_s5 = M2C_FIELD(var_s5, M2C_UNK **, 0x18);
            if (var_s5 != NULL) {
                goto loop_7;
            }
        }
    }
}

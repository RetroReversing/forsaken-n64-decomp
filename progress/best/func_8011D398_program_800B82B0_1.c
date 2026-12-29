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

void guScaleF(void *, f32, f32, f32); /* matched callee */
float libmSinf(float); /* matched callee */
s32 func_80108D8C_program_800B82B0_1();
s32 func_8011CF94_program_800B82B0_1();
s32 func_8011D314_program_800B82B0_1(void *, f32, f32); /* extern */
s32 guLookAtF(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32); /* extern */
s32 guMtxF2L();
extern f32 D_800C5E74_program_800B82B0_1;
extern f32 D_800C5E78_program_800B82B0_1;
extern f32 D_800C5E7C_program_800B82B0_1;
extern s32 D_8011D720_program_800B82B0_1;
extern f32 D_801375D0_program_800B82B0_1;
extern f32 D_801375D4_program_800B82B0_1;
extern s32 D_801375D8_program_800B82B0_1;
extern char D_80137618_program_800B82B0_1[];
extern char D_801388C0_program_800B82B0_1[];
extern char D_80138AC0_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern s32 D_8014E308_program_800B82B0_1;
extern char D_801ED7D8_program_800B82B0_1[];
extern char D_801ED7E0_program_800B82B0_1[];
extern char D_801ED7E8_program_800B82B0_1[];
extern char D_801ED7F0_program_800B82B0_1[];
extern s16 gPhase;

void func_8011D398_program_800B82B0_1(void) {
    s32 sp28;
    s32 (*temp_v0)(s32 *, s32 *);
    s32 *var_s2;
    s32 *var_s3;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs1;
    s32 temp_a1;
    s32 var_s0;
    s32 var_s4;
    u16 temp_t0;
    void *temp_a0;
    void *var_s1;

    var_s4 = 0;
    temp_fs1 = D_800C5E78_program_800B82B0_1;
    var_s0 = 0;
    guScaleF(&sp28, D_800C5E74_program_800B82B0_1, D_800C5E74_program_800B82B0_1, D_800C5E74_program_800B82B0_1);
    var_s2 = D_8014C5A0_program_800B82B0_1;
    var_s1 = D_8014C5A0_program_800B82B0_1 + 0x14;
    var_s3 = D_801ED7F0_program_800B82B0_1;
    do {
        temp_v0 = *(s32 *)((M2C_FIELD(var_s1, s32 *, 0x730) * 4) + D_80137618_program_800B82B0_1);
        if (temp_v0 != NULL) {
            temp_v0(var_s2, var_s3);
        }
        if ((var_s4 == 0) && ((gPhase == 2) || (gPhase == 7) || (gPhase == 8)) && (D_801375D8_program_800B82B0_1 == 1)) {
            func_8011CF94_program_800B82B0_1(var_s2, var_s3);
        }
        if (M2C_FIELD(var_s1, s32 *, 0x730) != 0) {
            temp_t0 = M2C_FIELD(D_801ED7E8_program_800B82B0_1, u16 *, 0) + M2C_FIELD(D_801ED7D8_program_800B82B0_1, u16 *, 0);
            M2C_FIELD(D_801ED7E8_program_800B82B0_1, u16 *, 0) = temp_t0;
            M2C_FIELD(D_801ED7E8_program_800B82B0_1, u16 *, 2) += M2C_FIELD(D_801ED7D8_program_800B82B0_1, u16 *, 2);
            M2C_FIELD(D_801ED7E8_program_800B82B0_1, u16 *, 4) += M2C_FIELD(D_801ED7D8_program_800B82B0_1, u16 *, 4);
            guLookAtF((D_8011D720_program_800B82B0_1 * 0x4408) + D_80138AC0_program_800B82B0_1 + var_s0, (f32) (s16) M2C_FIELD(D_801ED7D8_program_800B82B0_1, u16 *, 0), (f32) (s16) M2C_FIELD(D_801ED7D8_program_800B82B0_1, u16 *, 2), (f32) (s16) M2C_FIELD(D_801ED7D8_program_800B82B0_1, u16 *, 4), (f32) (s16) temp_t0, (f32) (s16) M2C_FIELD(D_801ED7E8_program_800B82B0_1, u16 *, 2), (f32) (s16) M2C_FIELD(D_801ED7E8_program_800B82B0_1, u16 *, 4), (f32) M2C_FIELD(D_801ED7E0_program_800B82B0_1, s16 *, 0), (f32) M2C_FIELD(D_801ED7E0_program_800B82B0_1, s16 *, 2), (f32) M2C_FIELD(D_801ED7E0_program_800B82B0_1, s16 *, 4));
            temp_a0 = (D_8011D720_program_800B82B0_1 * 0x4408) + D_80138AC0_program_800B82B0_1 + var_s0;
            func_80108D8C_program_800B82B0_1(temp_a0, &sp28, temp_a0);
            if ((M2C_FIELD(var_s1, s32 *, 0x730) == 1) && (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0), u16 *, 0xDC) & 0x2000) && !(D_8014E308_program_800B82B0_1 & 0x40)) {
                temp_fa0 = D_801375D0_program_800B82B0_1 + D_800C5E7C_program_800B82B0_1;
                D_801375D0_program_800B82B0_1 = temp_fa0;
                D_801375D4_program_800B82B0_1 += temp_fs1;
                temp_fs0 = libmSinf(temp_fa0) * temp_fs1;
                func_8011D314_program_800B82B0_1((D_8011D720_program_800B82B0_1 * 0x4408) + D_80138AC0_program_800B82B0_1 + var_s0, temp_fs0, libmSinf(D_801375D4_program_800B82B0_1) * temp_fs1);
            }
            temp_a1 = D_8011D720_program_800B82B0_1 * 0x4408;
            guMtxF2L(temp_a1 + D_80138AC0_program_800B82B0_1 + var_s0, temp_a1 + D_801388C0_program_800B82B0_1 + var_s0);
        }
        var_s0 += 0x40;
        var_s3 += 0xC4;
        var_s4 += 1;
        var_s1 += 0x750;
        var_s2 += 0x750;
    } while (var_s4 < 4);
}

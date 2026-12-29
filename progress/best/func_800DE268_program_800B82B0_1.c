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

extern f64 D_800B8F38_program_800B82B0_1;
extern f32 D_800B8F40_program_800B82B0_1;

typedef struct {
    s32 m0;
    void *m4;
    void *m8;
    u8 mC;
    u8 mD;
    u8 mE;
    char padF[0x1];
    s32 m10;
    char pad14[0x4];
    u32 m18;
    char pad1C[0xC];
    f32 m28;
    f32 m2C;
    f32 m30;
} Rec_func_800DE268_program_800B82B0_1_D_80135C50_program_800B82B0_1;
extern Rec_func_800DE268_program_800B82B0_1_D_80135C50_program_800B82B0_1 D_80135C50_program_800B82B0_1;
typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec_func_800DE268_program_800B82B0_1_var_t0;

void func_800DE268_program_800B82B0_1(void) {
    u8 sp0;
    u8 sp1;
    u8 sp2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f64 var_fv1;
    s16 *var_t0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_v1;
    s32 var_v1_2;
    u32 var_t1;
    u8 *var_a2;
    void *var_a1;
    void *var_a3;

    var_fv1 = (f64) D_80135C50_program_800B82B0_1.m10;
    if (D_80135C50_program_800B82B0_1.m10 < 0) {
        var_fv1 += D_800B8F38_program_800B82B0_1;
    }
    var_t1 = 0;
    var_t0 = D_80135C50_program_800B82B0_1.m4;
    var_a2 = D_80135C50_program_800B82B0_1.m0 + ((((Rec_func_800DE268_program_800B82B0_1_var_t0 *) var_t0)->m6) * 4);
    if (D_80135C50_program_800B82B0_1.m18 != 0) {
        var_a1 = var_a2 + 2;
        var_a3 = var_t0 + 4;
        do {
            temp_ft0 = (f32) (*var_t0 - M2C_FIELD(D_80135C50_program_800B82B0_1.m8, s16 *, 0));
            temp_fv1 = (f32) (M2C_FIELD(var_a3, s16 *, -2) - M2C_FIELD(D_80135C50_program_800B82B0_1.m8, s16 *, 2));
            temp_fv0 = (f32) (M2C_FIELD(var_a3, s16 *, 0) - M2C_FIELD(D_80135C50_program_800B82B0_1.m8, s16 *, 4));
            temp_ft0_2 = (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
            if (temp_ft0_2 <= (f32) var_fv1) {
                temp_fv1_2 = (f32) D_80135C50_program_800B82B0_1.mC - (temp_ft0_2 * D_80135C50_program_800B82B0_1.m28);
                if (D_800B8F40_program_800B82B0_1 <= temp_fv1_2) {
                    var_v1 = (s32) (temp_fv1_2 - D_800B8F40_program_800B82B0_1) | 0x80000000;
                } else {
                    var_v1 = (s32) temp_fv1_2;
                }
                temp_fv1_3 = (f32) D_80135C50_program_800B82B0_1.mD - (temp_ft0_2 * D_80135C50_program_800B82B0_1.m2C);
                sp0 = (u8) var_v1;
                if (!(D_800B8F40_program_800B82B0_1 <= temp_fv1_3)) {
                    var_v1_2 = (s32) temp_fv1_3;
                } else {
                    var_v1_2 = (s32) (temp_fv1_3 - D_800B8F40_program_800B82B0_1) | 0x80000000;
                }
                temp_fv1_4 = (f32) D_80135C50_program_800B82B0_1.mE - (temp_ft0_2 * D_80135C50_program_800B82B0_1.m30);
                sp1 = (u8) var_v1_2;
                if (!(D_800B8F40_program_800B82B0_1 <= temp_fv1_4)) {
                    sp2 = (u8) (s32) temp_fv1_4;
                } else {
                    sp2 = (s32) (temp_fv1_4 - D_800B8F40_program_800B82B0_1) | 0x80000000;
                }
                temp_v1 = *var_a2 + sp0;
                var_a0 = 0xFF;
                if (temp_v1 < 0x100) {
                    var_a0 = temp_v1;
                }
                *var_a2 = (u8) var_a0;
                temp_v1_2 = M2C_FIELD(var_a1, u8 *, -1) + sp1;
                var_a0_2 = 0xFF;
                if (temp_v1_2 < 0x100) {
                    var_a0_2 = temp_v1_2;
                }
                M2C_FIELD(var_a1, u8 *, -1) = (u8) var_a0_2;
                temp_v1_3 = M2C_FIELD(var_a1, u8 *, 0) + sp2;
                var_a0_3 = 0xFF;
                if (temp_v1_3 < 0x100) {
                    var_a0_3 = temp_v1_3;
                }
                M2C_FIELD(var_a1, u8 *, 0) = (u8) var_a0_3;
            }
            var_t1 += 1;
            var_a3 += 8;
            var_t0 += 8;
            var_a1 += 4;
            var_a2 += 4;
        } while (var_t1 < (u32) D_80135C50_program_800B82B0_1.m18);
    }
}

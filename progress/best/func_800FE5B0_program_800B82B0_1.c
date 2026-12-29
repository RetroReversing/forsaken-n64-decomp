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

M2C_UNK func_800C951C_program_800B82B0_1(s16, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800FD9D4_program_800B82B0_1(void *, s16 *); /* extern */
extern f32 D_800BA14C_program_800B82B0_1;
extern M2C_UNK D_80157120_program_800B82B0_1;

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x2A];
    s32 m30;
    char pad34[0x20];
    s32 m54;
} Rec_func_800FE5B0_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800FE5B0_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x8];
    s16 m8;
    s16 mA;
    s16 mC;
    char padE[0x12];
    void *m20;
} Rec_func_800FE5B0_program_800B82B0_1_temp_s5;
typedef struct {
    s16 m0;
    s16 m2;
} Rec_func_800FE5B0_program_800B82B0_1_var_s3;
typedef struct {
    char pad0[0x50];
    s32 m50;
} Rec_func_800FE5B0_program_800B82B0_1_D_801572A8_program_800B82B0_1;
extern Rec_func_800FE5B0_program_800B82B0_1_D_801572A8_program_800B82B0_1 D_801572A8_program_800B82B0_1;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
} Rec_func_800FE5B0_program_800B82B0_1_temp_v0;

void func_800FE5B0_program_800B82B0_1(void **arg0) {
    s32 sp48;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    s16 *var_s1;
    s32 temp_lo;
    s32 var_s2;
    s32 var_s4;
    s32 var_s6;
    s32 var_t0;
    void *temp_s5;
    void *temp_v0;
    void *var_s0;
    void *var_s3;

    var_s6 = 0;
    if (D_8014B970_program_800B82B0_1.m4 > 0) {
        var_t0 = 0x10;
        do {
            if (*(s32 *)(var_s6 + &D_80157120_program_800B82B0_1) != 0) {
                temp_s5 = D_8014B970_program_800B82B0_1.m54 + (var_s6 << 6);
                temp_lo = (((Rec_func_800FE5B0_program_800B82B0_1_temp_s5 *) temp_s5)->m8) * (((Rec_func_800FE5B0_program_800B82B0_1_temp_s5 *) temp_s5)->mA) * (((Rec_func_800FE5B0_program_800B82B0_1_temp_s5 *) temp_s5)->mC);
                var_s3 = (((Rec_func_800FE5B0_program_800B82B0_1_temp_s5 *) temp_s5)->m20);
                var_s4 = 0;
                if (temp_lo > 0) {
                    do {
                        var_s2 = 0;
                        var_s1 = D_8014B970_program_800B82B0_1.m30 + ((((Rec_func_800FE5B0_program_800B82B0_1_var_s3 *) var_s3)->m2) * 8);
                        if ((((Rec_func_800FE5B0_program_800B82B0_1_var_s3 *) var_s3)->m0) > 0) {
                            var_s0 = var_s1 + 4;
                            do {
                                temp_ft0 = (f32) (M2C_FIELD(*arg0, s16 *, 0) - *var_s1);
                                temp_ft1 = (f32) (M2C_FIELD(*arg0, s16 *, 2) - M2C_FIELD(var_s0, s16 *, -2));
                                temp_fv0 = (f32) (M2C_FIELD(*arg0, s16 *, 4) - M2C_FIELD(var_s0, s16 *, 0));
                                if (!(sqrtf((temp_ft0 * temp_ft0) + (temp_ft1 * temp_ft1) + (temp_fv0 * temp_fv0)) < D_800BA14C_program_800B82B0_1)) {
                                    var_s2 += 1;
                                } else {
                                    sp48 = var_t0;
                                    temp_v0 = func_800FD9D4_program_800B82B0_1(temp_s5, var_s1);
                                    var_s2 += 1;
                                    func_800C951C_program_800B82B0_1(*var_s1, M2C_FIELD(var_s0, s16 *, -2), M2C_FIELD(var_s0, s16 *, 0), D_801572A8_program_800B82B0_1.m50, var_t0, var_t0, 0x1C, 3, 1, (s32) (((Rec_func_800FE5B0_program_800B82B0_1_temp_v0 *) temp_v0)->m0), (s32) (((Rec_func_800FE5B0_program_800B82B0_1_temp_v0 *) temp_v0)->m1), (s32) (((Rec_func_800FE5B0_program_800B82B0_1_temp_v0 *) temp_v0)->m2), 0xFE, 0);
                                }
                                var_s0 += 8;
                                var_s1 += 8;
                            } while (var_s2 < (((Rec_func_800FE5B0_program_800B82B0_1_var_s3 *) var_s3)->m0));
                        }
                        var_s4 += 1;
                        var_s3 += 4;
                    } while (var_s4 < temp_lo);
                }
            }
            var_s6 += 1;
        } while (var_s6 < D_8014B970_program_800B82B0_1.m4);
    }
}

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

M2C_UNK func_800D0B60_program_800B82B0_1(void *, void *, void *); /* extern */
extern void *D_80127E10_program_800B82B0_1;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x58];
    void *m64;
} Rec_func_800D1240_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0xBC];
    void *mBC;
} Rec_func_800D1240_program_800B82B0_1_temp_s2;
typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec_func_800D1240_program_800B82B0_1_temp_v0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
} Rec_func_800D1240_program_800B82B0_1_D_8014ACB0_program_800B82B0_1;
extern Rec_func_800D1240_program_800B82B0_1_D_8014ACB0_program_800B82B0_1 D_8014ACB0_program_800B82B0_1;
typedef struct {
    char pad0[0x28];
    void *m28;
} Rec_func_800D1240_program_800B82B0_1_D_80127E10_program_800B82B0_1;

void func_800D1240_program_800B82B0_1(void *arg0) {
    f32 temp_fv0;
    f32 var_fs0;
    s32 **var_s3;
    s32 *temp_s0;
    s32 var_s1;
    s32 var_s4;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = (((Rec_func_800D1240_program_800B82B0_1_arg0 *) arg0)->m64);
    temp_v0 = (((Rec_func_800D1240_program_800B82B0_1_temp_s2 *) temp_s2)->mBC);
    var_s4 = 0;
    if (temp_v0 != NULL) {
        var_s3 = temp_v0 + 0x14;
        var_fs0 = 0.0f;
        var_s1 = 0;
        if ((((Rec_func_800D1240_program_800B82B0_1_temp_v0 *) temp_v0)->m6) > 0) {
            do {
                temp_s0 = *var_s3;
                var_s3 += 4;
                if ((*temp_s0 & (((Rec_func_800D1240_program_800B82B0_1_arg0 *) arg0)->m8)) && ((func_800D0B60_program_800B82B0_1(temp_s2 + 0x6C, temp_s2, temp_s0 + 0xC), temp_fv0 = (D_8014ACB0_program_800B82B0_1.m4 * D_8014ACB0_program_800B82B0_1.m4) + (D_8014ACB0_program_800B82B0_1.m8 * D_8014ACB0_program_800B82B0_1.m8), ((var_s4 & 0xFF) == 0)) || (temp_fv0 < var_fs0))) {
                    var_s4 = 1;
                    var_fs0 = temp_fv0;
                    (((Rec_func_800D1240_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m28) = temp_s0;
                }
                var_s1 += 1;
            } while (var_s1 < M2C_FIELD((((Rec_func_800D1240_program_800B82B0_1_temp_s2 *) temp_s2)->mBC), s16 *, 6));
        }
    }
}

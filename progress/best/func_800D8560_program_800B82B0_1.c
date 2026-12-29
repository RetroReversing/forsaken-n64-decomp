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

void **func_800E5A04_program_800B82B0_1(M2C_UNK);   /* extern */
extern void **D_8014AD48_program_800B82B0_1;

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x14];
    s16 m1A;
    char pad1C[0x44];
    s32 m60;
} Rec_func_800D8560_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800D8560_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    u32 m0;
    s32 m4;
} Rec_func_800D8560_program_800B82B0_1_temp_s3;
typedef struct {
    char pad0[0x12];
    s16 m12;
} Rec_func_800D8560_program_800B82B0_1_temp_s1;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_800D8560_program_800B82B0_1_temp_v0_2;

void func_800D8560_program_800B82B0_1(s32 arg0) {
    s32 var_a1;
    u32 var_s2;
    void ***temp_s0;
    void ***var_a2;
    void **temp_v0;
    void **temp_v0_2;
    void *temp_s1;
    void *temp_s3;

    var_a1 = 0;
    if (D_8014B970_program_800B82B0_1.m4 > 0) {
        var_a2 = &D_8014AD48_program_800B82B0_1;
        do {
            *var_a2 = NULL;
            var_a1 += 1;
            var_a2 += 4;
        } while (var_a1 < D_8014B970_program_800B82B0_1.m4);
    }
    if (D_8014B970_program_800B82B0_1.m1A != 0) {
        temp_s3 = D_8014B970_program_800B82B0_1.m60 + (arg0 * 8);
        var_s2 = 0;
        if ((((Rec_func_800D8560_program_800B82B0_1_temp_s3 *) temp_s3)->m0) != 0) {
            do {
                temp_s1 = *(s32 *)((var_s2 * 4) + (((Rec_func_800D8560_program_800B82B0_1_temp_s3 *) temp_s3)->m4));
                temp_s0 = &(&D_8014AD48_program_800B82B0_1)[(((Rec_func_800D8560_program_800B82B0_1_temp_s1 *) temp_s1)->m12)];
                if (*temp_s0 == NULL) {
                    temp_v0 = func_800E5A04_program_800B82B0_1(8);
                    *temp_s0 = temp_v0;
                    *temp_v0 = temp_s1;
                } else {
                    temp_v0_2 = func_800E5A04_program_800B82B0_1(8);
                    (((Rec_func_800D8560_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m0) = temp_s1;
                    (((Rec_func_800D8560_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m4) = (void **) M2C_FIELD(*temp_s0, void ***, 4);
                    M2C_FIELD(*temp_s0, void ***, 4) = temp_v0_2;
                }
                var_s2 += 1;
            } while (var_s2 < (u32) (((Rec_func_800D8560_program_800B82B0_1_temp_s3 *) temp_s3)->m0));
        }
    }
}

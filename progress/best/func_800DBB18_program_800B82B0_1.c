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

M2C_UNK func_800DBC40_program_800B82B0_1(s32, s16, s32); /* extern */
extern void *D_8014B4A8_program_800B82B0_1;

typedef struct {
    char pad0[0x28];
    s16 m28;
} Rec_func_800DBB18_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800DBB18_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    s16 m0;
    char pad2[0x2];
    void *m4;
} Rec_func_800DBB18_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800DBB18_program_800B82B0_1_D_80129FFC_program_800B82B0_1;
extern Rec_func_800DBB18_program_800B82B0_1_D_80129FFC_program_800B82B0_1 D_80129FFC_program_800B82B0_1;
typedef struct {
    s16 m0;
    char pad2[0x2];
    s32 m4;
    s32 m8;
} Rec_func_800DBB18_program_800B82B0_1_temp_v0_2;

void func_800DBB18_program_800B82B0_1(void) {
    s16 temp_v0;
    s16 var_s1;
    s16 var_v0;
    void *temp_v0_2;
    void *var_s0;

    var_s0 = D_8014B4A8_program_800B82B0_1;
    var_s1 = 0;
    if (D_8014B970_program_800B82B0_1.m28 > 0) {
        do {
            var_v0 = var_s1 + 1;
            if ((((Rec_func_800DBB18_program_800B82B0_1_var_s0 *) var_s0)->m0) != 0) {
                temp_v0 = (u16) (((Rec_func_800DBB18_program_800B82B0_1_var_s0 *) var_s0)->m0) - D_80129FFC_program_800B82B0_1.m2;
                (((Rec_func_800DBB18_program_800B82B0_1_var_s0 *) var_s0)->m0) = temp_v0;
                var_v0 = var_s1 + 1;
                if ((temp_v0 << 0x10) <= 0) {
                    temp_v0_2 = (((Rec_func_800DBB18_program_800B82B0_1_var_s0 *) var_s0)->m4);
                    (((Rec_func_800DBB18_program_800B82B0_1_var_s0 *) var_s0)->m0) = 0;
                    func_800DBC40_program_800B82B0_1((((Rec_func_800DBB18_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m8), (((Rec_func_800DBB18_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m0), (((Rec_func_800DBB18_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m4));
                    var_v0 = var_s1 + 1;
                }
            }
            var_s1 = var_v0;
            var_s0 += 8;
        } while (var_v0 < D_8014B970_program_800B82B0_1.m28);
    }
}

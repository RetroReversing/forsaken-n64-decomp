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

extern u16 gSceneStepTable;
s32 func_80112148_program_800B82B0_1();
s32 func_80112264_program_800B82B0_1();
f32 func_80112330_program_800B82B0_1();
extern f32 D_800C4BF0_program_800B82B0_1;
extern f32 D_800C4BF4_program_800B82B0_1;
extern f64 D_800C4BF8_program_800B82B0_1;
extern char D_801368E0_program_800B82B0_1[];
extern char D_80136E90_program_800B82B0_1[];
extern s32 D_80136F24_program_800B82B0_1;
extern void *D_8014E4D4_program_800B82B0_1;
extern char D_801ED0B0_program_800B82B0_1[];
extern s32 D_801ED560_program_800B82B0_1;
extern f32 gMissionTimeLimit;

typedef struct {
    char pad0[0xF4];
    s16 mF4;
} Rec_func_8011277C_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x44];
    u16 m44;
    s16 m46;
    u8 m48;
    char pad49[0x7];
    void *m50;
    char pad54[0x8];
    void *m5C;
} Rec_func_8011277C_program_800B82B0_1_var_s0;
typedef struct {
    void *m0;
    f32 m4;
} Rec_func_8011277C_program_800B82B0_1_var_s1;

void func_8011277C_program_800B82B0_1(void *arg0) {
    s32 *var_s1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    s16 temp_s2;
    void *var_s0;

    temp_fs1 = D_800C4BF0_program_800B82B0_1;
    temp_s2 = (s16) (&gSceneStepTable)[(((Rec_func_8011277C_program_800B82B0_1_arg0 *) arg0)->mF4)];
    temp_fs0 = (f32) ((f64) ((temp_fs1 - gMissionTimeLimit) * D_800C4BF4_program_800B82B0_1) * D_800C4BF8_program_800B82B0_1);
    if (D_80136F24_program_800B82B0_1 == 0) {
        D_80136F24_program_800B82B0_1 = 1;
        func_80112264_program_800B82B0_1(arg0);
        func_80112148_program_800B82B0_1(arg0);
    }
    var_s1 = D_801ED0B0_program_800B82B0_1;
    var_s0 = D_8014E4D4_program_800B82B0_1;
    D_801ED560_program_800B82B0_1 = 0;
    if (var_s0 != NULL) {
        do {
            if ((((((Rec_func_8011277C_program_800B82B0_1_var_s0 *) var_s0)->m46) == -1) || ((u16) (((Rec_func_8011277C_program_800B82B0_1_var_s0 *) var_s0)->m44) >= 0x64U)) && !(((f32) (((Rec_func_8011277C_program_800B82B0_1_var_s0 *) var_s0)->m44) - temp_fs1) < temp_fs0) && (*(s32 *)((temp_s2 << 6) + (s8 *)D_801368E0_program_800B82B0_1 + M2C_FIELD((((Rec_func_8011277C_program_800B82B0_1_var_s0 *) var_s0)->m50), s16 *, 0xE)) == 0)) {
                temp_fv0 = func_80112330_program_800B82B0_1(arg0, *((((Rec_func_8011277C_program_800B82B0_1_var_s0 *) var_s0)->m48) + (s8 *)&D_80136E90_program_800B82B0_1));
                if (temp_fv0 != 0.0f) {
                    (((Rec_func_8011277C_program_800B82B0_1_var_s1 *) var_s1)->m0) = var_s0;
                    (((Rec_func_8011277C_program_800B82B0_1_var_s1 *) var_s1)->m4) = temp_fv0;
                    var_s1 += 2;
                    D_801ED560_program_800B82B0_1 += 1;
                }
            }
            var_s0 = (((Rec_func_8011277C_program_800B82B0_1_var_s0 *) var_s0)->m5C);
        } while (var_s0 != NULL);
    }
}

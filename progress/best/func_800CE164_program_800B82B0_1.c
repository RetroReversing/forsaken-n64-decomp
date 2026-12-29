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

void * memFill(void *, s32, u32); /* matched callee */
M2C_UNK func_800CDAE8_program_800B82B0_1();         /* extern */
extern s32 D_80127A30_program_800B82B0_1;
extern void *D_80127A34_program_800B82B0_1;
extern void *D_8014A860_program_800B82B0_1;
extern s32 D_8014BC00_program_800B82B0_1;

typedef struct {
    char pad0[0x290];
    s32 m290;
} Rec_func_800CE164_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800CE164_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x6];
    s16 m6;
    char pad8[0x38];
    s32 m40;
    s32 m44;
    void *m48;
    void *m4C;
    s32 m50;
    s32 m54;
} Rec_func_800CE164_program_800B82B0_1_temp_v1;
typedef struct {
    char pad0[0x48];
    s32 m48;
} Rec_func_800CE164_program_800B82B0_1_D_8014A860_program_800B82B0_1;

void func_800CE164_program_800B82B0_1(void) {
    s16 var_s1;
    s32 temp_s0;
    s32 var_v0;
    void *temp_v1;

    func_800CDAE8_program_800B82B0_1();
    var_s1 = 0;
    D_80127A30_program_800B82B0_1 = 0;
    D_80127A34_program_800B82B0_1 = D_8014A860_program_800B82B0_1;
    if (D_8014B970_program_800B82B0_1.m290 > 0) {
        var_v0 = 0 & 0xFFFF;
        do {
            temp_s0 = var_v0 * 0x58;
            memFill(D_8014A860_program_800B82B0_1 + temp_s0, 0, 0x58U);
            temp_v1 = temp_s0 + D_8014A860_program_800B82B0_1;
            (((Rec_func_800CE164_program_800B82B0_1_temp_v1 *) temp_v1)->m6) = var_s1;
            var_s1 += 1;
            (((Rec_func_800CE164_program_800B82B0_1_temp_v1 *) temp_v1)->m44) = 0;
            (((Rec_func_800CE164_program_800B82B0_1_temp_v1 *) temp_v1)->m40) = 0;
            (((Rec_func_800CE164_program_800B82B0_1_temp_v1 *) temp_v1)->m4C) = (void *) (D_8014A860_program_800B82B0_1 + (temp_s0 + 0x58));
            (((Rec_func_800CE164_program_800B82B0_1_temp_v1 *) temp_v1)->m48) = (void *) (D_8014A860_program_800B82B0_1 + (temp_s0 - 0x58));
            (((Rec_func_800CE164_program_800B82B0_1_temp_v1 *) temp_v1)->m50) = 0;
            (((Rec_func_800CE164_program_800B82B0_1_temp_v1 *) temp_v1)->m54) = 0;
            var_v0 = var_s1 & 0xFFFF;
        } while ((var_s1 & 0xFFFF) < D_8014B970_program_800B82B0_1.m290);
    }
    (((Rec_func_800CE164_program_800B82B0_1_D_8014A860_program_800B82B0_1 *) D_8014A860_program_800B82B0_1)->m48) = 0;
    M2C_FIELD(((D_8014BC00_program_800B82B0_1 * 0x58) + D_8014A860_program_800B82B0_1), s32 *, -0xC) = 0;
}

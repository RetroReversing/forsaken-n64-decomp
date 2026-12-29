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

void func_80106BB0_program_800B82B0_1(void *); /* matched callee */
extern s32 D_80136F90_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern f32 D_801ED778_program_800B82B0_1;
extern M2C_UNK D_801ED788_program_800B82B0_1;

s32 func_801171F0_program_800B82B0_1(void) {
    M2C_UNK *var_s0;
    M2C_UNK *var_v1;
    f32 *var_a1;
    f32 temp_fv0;
    s32 var_s1;
    s32 var_s1_2;
    void *var_a0;

    if (D_8014E308_program_800B82B0_1 & 0x10000) {
        return 0;
    }
    D_8014E308_program_800B82B0_1 |= 0x10000;
    var_s1 = 0;
    var_a0 = &D_8014C5A0_program_800B82B0_1 + 0x73C;
    var_a1 = &D_801ED778_program_800B82B0_1;
    var_v1 = &D_801ED788_program_800B82B0_1;
    __repair_rows: {
        M2C_FIELD(var_v1, u16 *, 0) = (u16) M2C_FIELD(var_a0, u16 *, -0x71C);
        M2C_FIELD(var_v1, u16 *, 2) = (u16) M2C_FIELD(var_a0, u16 *, -0x71A);
        M2C_FIELD(var_v1, u16 *, 4) = (u16) M2C_FIELD(var_a0, u16 *, -0x718);
        var_s1 += 1;
        M2C_FIELD(var_v1, u16 *, 6) = (u16) M2C_FIELD(var_a0, u16 *, -0x716);
        var_v1 += 8;
        temp_fv0 = M2C_FIELD(var_a0, f32 *, 0);
        var_a0 += 0x750;
        *var_a1 = temp_fv0;
        var_a1 += 4;
    }
if (var_s1 < 4) goto __repair_rows;
    var_s0 = &D_8014E520_program_800B82B0_1;
    var_s1_2 = 0;
    D_80136F90_program_800B82B0_1 = 1;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        do {
            if (M2C_FIELD(var_s0, u8 *, 0xE0) == 0) {
                func_80106BB0_program_800B82B0_1(var_s0);
            }
            var_s1_2 += 1;
            var_s0 += 0x17C;
        } while (var_s1_2 < D_8014EB18_program_800B82B0_1);
    }
    return 1;
}

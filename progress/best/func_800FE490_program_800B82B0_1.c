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

s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */
M2C_UNK func_800FE400_program_800B82B0_1();         /* extern */
extern s32 D_801572A0_program_800B82B0_1;

typedef struct {
    char pad0[0xE];
    s16 mE;
    char pad10[0x38];
    s32 m48;
} Rec_func_800FE490_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800FE490_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;

void func_800FE490_program_800B82B0_1(void) {
    s32 var_t0;
    s32 var_v0;

    var_t0 = 0;
    D_801572A0_program_800B82B0_1 = func_800E5A04_program_800B82B0_1(D_8014B970_program_800B82B0_1.mE * 4);
    if (D_8014B970_program_800B82B0_1.mE > 0) {
        var_v0 = 0 * 4;
        do {
            *(s32 *)(var_v0 + D_801572A0_program_800B82B0_1) = M2C_UNALIGNED32(*(s32 *)(var_v0 + D_8014B970_program_800B82B0_1.m48));
            var_t0 += 1;
            var_v0 = var_t0 * 4;
        } while (var_t0 < D_8014B970_program_800B82B0_1.mE);
    }
    func_800FE400_program_800B82B0_1();
}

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

extern s32 *pfsErrorMsg;
extern char D_800C4AC8_program_800B82B0_1[];
extern char D_8014AD48_program_800B82B0_1[];
u32 guRandom(void);
s32 *func_801100C0_program_800B82B0_1(s32 arg0) {
    s32 **var_a0_2;
    s32 *temp_a0;
    s32 *var_s0;
    s32 temp_hi;
    s32 var_v1;
    void *var_a0;

    var_a0 = *(s32 *)((arg0 * 4) + D_8014AD48_program_800B82B0_1);
    var_s0 = NULL;
    if (var_a0 != NULL) {
        do {
            var_a0 = M2C_FIELD(var_a0, M2C_UNK **, 4);
            var_s0 = (s32 *)((s8 *)var_s0 + 1);
        } while (var_a0 != NULL);
    }
    if (var_s0 == NULL) {
        pfsErrorMsg = (s32 *) D_800C4AC8_program_800B82B0_1;
        *var_s0 = -1;
    }
    temp_hi = guRandom() % (s32) var_s0;
    var_a0_2 = *(s32 *)((arg0 * 4) + D_8014AD48_program_800B82B0_1);
    var_v1 = 0;
    if (temp_hi > 0) {
        do {
            var_a0_2 = M2C_FIELD(var_a0_2, s32 ***, 4);
            var_v1 += 1;
        } while (var_v1 < temp_hi);
    }
    temp_a0 = *var_a0_2;
    if (temp_a0 == NULL) {
        pfsErrorMsg = (s32 *) D_800C4AC8_program_800B82B0_1;
        *temp_a0 = -1;
    }
    return temp_a0;
}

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

void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4850_program_800B82B0_1(s32, void *); /* extern */
u32 func_800E5C3C_program_800B82B0_1(s16 *);        /* extern */
M2C_UNK func_800EB27C_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800EB82C_program_800B82B0_1(void *, void *); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_8012CF88_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014E3F8_program_800B82B0_1;
extern void *D_8014EB2C_program_800B82B0_1;

void func_800EFC84_program_800B82B0_1(void *arg0) {
    s16 sp18[3];
    s32 temp_s3;
    s32 temp_v1;
    s32 var_s2;
    s32 var_v0;
    u32 temp_s3_2;
    void *var_s0;
    void *var_s0_2;

    M2C_FIELD(arg0, u16 *, 0x1A) = (u16) ((M2C_FIELD(arg0, u16 *, 0x1A) + 0x40) & 0xFFF);
    func_800E4850_program_800B82B0_1(arg0 + 0x18, arg0 + 0x58);
    temp_v1 = (0x20 - M2C_FIELD(arg0, s16 *, 0x7C)) << 7;
    temp_s3 = ((s32) (0x1000 - temp_v1) >> 5) + ((s32) (temp_v1 * M2C_FIELD(arg0, s16 *, 0x80)) >> 0xC);
    var_s0 = D_8014EB2C_program_800B82B0_1;
    temp_s3_2 = temp_s3 * temp_s3;
    if (var_s0 != NULL) {
        do {
            if (!(M2C_FIELD(var_s0, s32 *, 0xDC) & 0xC0000)) {
                sp18[0] = M2C_FIELD(var_s0, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0);
                sp18[1] = M2C_FIELD(var_s0, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2);
                sp18[2] = M2C_FIELD(var_s0, u16 *, 4) - M2C_FIELD(arg0, u16 *, 4);
                if ((func_800E5C3C_program_800B82B0_1(sp18) < temp_s3_2) && (func_80105BCC_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(var_s0, s32 *, 0xB0)) != 0)) {
                    func_800E5B04_program_800B82B0_1(sp18, arg0 + 8);
                    func_800EB27C_program_800B82B0_1(arg0, var_s0);
                }
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x134);
        } while (var_s0 != NULL);
    }
    var_s2 = 0;
    var_v0 = 0 << 0x10;
    do {
        var_s0_2 = *((*(s32 *)((var_v0 >> 0x10) + &D_8012CF88_program_800B82B0_1) * 4) + &D_8014E3F8_program_800B82B0_1);
        if (var_s0_2 != NULL) {
            do {
                if (M2C_FIELD(var_s0_2, s16 *, 0x7E) != 0) {
                    sp18[0] = M2C_FIELD(var_s0_2, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0);
                    sp18[1] = M2C_FIELD(var_s0_2, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2);
                    sp18[2] = M2C_FIELD(var_s0_2, u16 *, 4) - M2C_FIELD(arg0, u16 *, 4);
                    if ((func_800E5C3C_program_800B82B0_1(sp18) < temp_s3_2) && (func_80105BCC_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(var_s0_2, s32 *, 0x28)) != 0)) {
                        func_800E5B04_program_800B82B0_1(sp18, arg0 + 8);
                        func_800EB82C_program_800B82B0_1(arg0, var_s0_2);
                    }
                }
                var_s0_2 = M2C_FIELD(var_s0_2, M2C_UNK **, 0x90);
            } while (var_s0_2 != NULL);
        }
        var_s2 += 1;
        var_v0 = var_s2 << 0x10;
    } while ((u32) (var_s2 & 0xFFFF) < 6U);
}

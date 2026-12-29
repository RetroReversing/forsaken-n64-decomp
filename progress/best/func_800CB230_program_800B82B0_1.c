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

M2C_UNK func_800CBB34_program_800B82B0_1(void *, s32); /* extern */
s32 func_800CBE0C_program_800B82B0_1(void *);       /* extern */
s16 func_800CC508_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_800CC57C_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800DB02C_program_800B82B0_1(s16, void *, M2C_UNK); /* extern */
void *func_800E5A04_program_800B82B0_1(M2C_UNK);    /* extern */
void *func_8011A5D0_program_800B82B0_1(s16, M2C_UNK *); /* extern */
extern M2C_UNK D_80040180;

void func_800CB230_program_800B82B0_1(s16 arg0, s16 arg1, void **arg2) {
    s32 temp_a1;
    s32 var_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *var_v1;

    if (arg0 != -1) {
        temp_v0 = func_800E5A04_program_800B82B0_1(0x4C);
        *arg2 = temp_v0;
        if (arg1 != -1) {
            temp_v0_2 = func_8011A5D0_program_800B82B0_1(arg1, &D_80040180);
            temp_a1 = M2C_FIELD(temp_v0_2, s32 *, 0x10) / 20;
            var_a0 = 0;
            if (temp_a1 != 0) {
                var_v1 = temp_v0_2;
                do {
                    var_a0 += (s32)1;
                    M2C_FIELD(var_v1, M2C_UNK **, 0x10) = (void *) ((s32)M2C_FIELD(var_v1, M2C_UNK **, 0x10) + (s32)temp_v0_2);
                    var_v1 += 0x14;
                } while (var_a0 < temp_a1);
            }
            M2C_FIELD(temp_v0, M2C_UNK **, 0x24) = temp_v0_2;
        } else {
            M2C_FIELD(temp_v0, M2C_UNK **, 0x24) = NULL;
        }
        func_800DB02C_program_800B82B0_1(arg0, temp_v0, 0);
        func_800CC57C_program_800B82B0_1(temp_v0);
        M2C_FIELD(temp_v0, s16 *, 0x48) = func_800CC508_program_800B82B0_1(temp_v0);
        func_800CBB34_program_800B82B0_1(temp_v0, func_800CBE0C_program_800B82B0_1(temp_v0));
    }
}

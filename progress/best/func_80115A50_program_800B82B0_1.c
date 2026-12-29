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

extern f32 D_800C4DD0_program_800B82B0_1;
extern f32 D_800C4DD4_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_80136F30_program_800B82B0_1;
extern s16 D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern f32 gMissionTimeLimit;

void func_80115A50_program_800B82B0_1(void *arg0, s32 arg1) {
    f32 *temp_t1;
    f32 temp_ft0;
    f32 temp_fv1;
    s16 *var_t0;
    s16 *var_t2;
    s16 temp_a3;
    s32 var_t3;
    void *temp_a2;
    void *temp_v1;
    void *temp_v1_2;

    var_t2 = &D_8014E520_program_800B82B0_1;
    temp_ft0 = (D_800C4DD0_program_800B82B0_1 - gMissionTimeLimit) * D_800C4DD4_program_800B82B0_1;
    var_t3 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        temp_t1 = (M2C_FIELD(arg0, s16 *, 0xF4) * 4) + &D_80136F30_program_800B82B0_1;
        var_t0 = &D_8014E520_program_800B82B0_1 + 0xBC;
        __repair_rows: {
            if (var_t2 != arg0) {
                temp_a3 = M2C_FIELD(var_t0, s16 *, 0x38);
                if ((M2C_FIELD(var_t0, u16 *, 8) == 0) || (M2C_FIELD((arg0 + temp_a3), u8 *, 0x144) != 0)) {
                    temp_v1 = arg1 + (temp_a3 * 0xC);
                    M2C_FIELD(temp_v1, f32 *, 0x18) = (f32) *var_t2;
                    M2C_FIELD(temp_v1, f32 *, 0x1C) = (f32) M2C_FIELD(var_t0, s16 *, -0xBA);
                    M2C_FIELD(temp_v1, f32 *, 0x20) = (f32) M2C_FIELD(var_t0, s16 *, -0xB8);
                    M2C_FIELD(((temp_a3 * 4) + arg1), s32 *, 0x48) = (s32) M2C_FIELD(M2C_FIELD(var_t0, M2C_UNK **, -0xC), s16 *, 0xE);
                    *temp_t1 = temp_ft0;
                } else {
                    temp_fv1 = *temp_t1 - (f32) D_80129FFC_program_800B82B0_1;
                    *temp_t1 = temp_fv1;
                    if (temp_fv1 <= 0.0f) {
                        *temp_t1 = temp_ft0;
                        temp_a2 = M2C_FIELD(var_t0, M2C_UNK **, 0);
                        if (temp_a2 != NULL) {
                            temp_v1_2 = arg1 + (temp_a3 * 0xC);
                            M2C_FIELD(temp_v1_2, f32 *, 0x18) = (f32) M2C_FIELD(temp_a2, s16 *, 0xC);
                            M2C_FIELD(temp_v1_2, f32 *, 0x1C) = (f32) M2C_FIELD(temp_a2, s16 *, 0xE);
                            M2C_FIELD(temp_v1_2, f32 *, 0x20) = (f32) M2C_FIELD(temp_a2, s16 *, 0x10);
                            M2C_FIELD(((temp_a3 * 4) + arg1), s32 *, 0x48) = (s32) M2C_FIELD(temp_a2, s16 *, 0x12);
                        }
                    }
                }
            }
            var_t3 += 1;
            var_t0 += 0x17C;
            var_t2 += 0x17C;
        }
if (var_t3 < D_8014EB18_program_800B82B0_1) goto __repair_rows;
    }
}

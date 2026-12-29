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

M2C_UNK func_800D86D4_program_800B82B0_1(void *);   /* extern */
s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */

void func_800DB594_program_800B82B0_1(void *arg0, void *arg1) {
    s16 temp_v0_2;
    s16 var_a2;
    s32 temp_v0;
    u16 temp_v1;
    void *temp_s1;
    void *var_a0;
    void *var_a1;

    M2C_FIELD(arg0, u16 *, 0x22) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg1, M2C_UNK **, 0x34) = arg0;
    M2C_FIELD(arg1, s16 *, 4) = 0;
    M2C_FIELD(arg1, s16 *, 6) = 0;
    M2C_FIELD(arg1, s16 *, 8) = 0;
    M2C_FIELD(arg1, s16 *, 0xA) = -1;
    func_800D86D4_program_800B82B0_1(arg1);
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
    temp_v0 = func_800E5A04_program_800B82B0_1(M2C_FIELD(temp_s1, s16 *, 0) << 7);
    M2C_FIELD(arg1, s32 *, 0x38) = temp_v0;
    var_a1 = M2C_FIELD(temp_s1, M2C_UNK **, 0x18);
    var_a2 = 0;
    if (M2C_FIELD(temp_s1, s16 *, 0) > 0) {
        var_a0 = temp_v0 + 0x68;
        __repair_rows: {
            temp_v0_2 = var_a2 + 1;
            var_a2 = temp_v0_2;
            temp_v1 = M2C_FIELD(var_a1, u16 *, 2);
            var_a1 += 0x18;
            M2C_FIELD(var_a0, s16 *, 0x16) = 0;
            M2C_FIELD(var_a0, s16 *, 0x14) = 0;
            M2C_FIELD(var_a0, s16 *, 0x12) = 0;
            M2C_FIELD(var_a0, s16 *, 4) = 0;
            M2C_FIELD(var_a0, s16 *, 2) = 0;
            M2C_FIELD(var_a0, s16 *, 0) = 0;
            M2C_FIELD(var_a0, u16 *, 0x10) = temp_v1;
            var_a0 += 0x80;
        }
if (temp_v0_2 < M2C_FIELD(temp_s1, s16 *, 0)) goto __repair_rows;
    }
}

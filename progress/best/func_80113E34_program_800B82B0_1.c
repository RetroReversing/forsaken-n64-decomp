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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
void *func_801103E8_program_800B82B0_1(f32 *, s16, s32); /* extern */
f32 func_80113700_program_800B82B0_1(void *);       /* extern */
s32 func_80113D40_program_800B82B0_1(f32 *, s16, f32 *, s32, f32); /* extern */
extern f32 D_800C4D78_program_800B82B0_1;
extern f32 D_800C4D7C_program_800B82B0_1;
extern f32 D_800C4D80_program_800B82B0_1;
extern s16 D_80136466_program_800B82B0_1;
extern M2C_UNK D_80136828_program_800B82B0_1;
extern M2C_UNK gSceneStepTable;

void func_80113E34_program_800B82B0_1(void *arg0, void *arg1) {
    f32 sp28[3];
    f32 sp38[3];
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    s16 temp_s4;
    s32 temp_hi;
    s32 var_v1_2;
    void **var_a0;
    void *temp_s0;
    void *temp_v0;
    void *var_v1;

    temp_s0 = M2C_FIELD(arg1, M2C_UNK **, 0x60);
    temp_s4 = *((M2C_FIELD(arg0, s16 *, 0xF4) * 2) + &gSceneStepTable);
    temp_fv0 = func_80113700_program_800B82B0_1(temp_s0);
    sp28[0] = (f32) M2C_FIELD(temp_s0, s16 *, 0);
    sp28[1] = (f32) M2C_FIELD(temp_s0, s16 *, 2);
    sp28[2] = (f32) M2C_FIELD(temp_s0, s16 *, 4);
    sp38[0] = M2C_FIELD(arg1, f32 *, 0xC);
    sp38[1] = M2C_FIELD(arg1, f32 *, 0x10);
    sp38[2] = M2C_FIELD(arg1, f32 *, 0x14);
    if (func_80113D40_program_800B82B0_1(sp28, M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x28), s16 *, 0xE), sp38, M2C_FIELD(arg0, s32 *, 0xB0), temp_fv0) == 1) {
        M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x28), u8 *, 0xF);
        M2C_FIELD(arg1, f32 *, 0x6C) = sp28[0];
        M2C_FIELD(arg1, f32 *, 0x70) = sp28[1];
        M2C_FIELD(arg1, f32 *, 0x74) = sp28[2];
        M2C_FIELD(arg1, f32 *, 0xA8) = (f32) ((f32) M2C_FIELD(arg0, s16 *, 0xF6) * D_800C4D78_program_800B82B0_1);
        temp_ft2 = sp28[0] - sp38[0];
        temp_ft1 = sp28[1] - sp38[1];
        temp_ft0 = sp28[2] - sp38[2];
        if ((temp_fv0 * D_800C4D7C_program_800B82B0_1) < sqrtf((temp_ft2 * temp_ft2) + (temp_ft1 * temp_ft1) + (temp_ft0 * temp_ft0))) {
            M2C_FIELD(arg1, s8 *, 0xB) = 3;
            return;
        }
        M2C_FIELD(arg1, s8 *, 0xB) = 2;
        return;
    }
    M2C_FIELD(arg1, s8 *, 0xB) = 3;
    temp_v0 = func_801103E8_program_800B82B0_1(sp28, D_80136466_program_800B82B0_1, *(s32 *)((temp_s4 * 4) + &D_80136828_program_800B82B0_1));
    if (temp_v0 != M2C_FIELD(arg0, s32 *, 0xBC)) {
        var_v1 = temp_v0;
    } else {
        temp_hi = (s32) (func_800E27CC_program_800B82B0_1() & 0xFFFF) % (s16) M2C_FIELD(temp_v0, s16 *, 6);
        var_a0 = temp_v0 + 0x14;
        var_v1_2 = 0;
        if (temp_hi > 0) {
            do {
                var_v1_2 += 1;
                var_a0 += 4;
            } while (var_v1_2 < temp_hi);
        }
        var_v1 = *var_a0;
    }
    M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(var_v1, u8 *, 0x13);
    M2C_FIELD(arg1, f32 *, 0x6C) = (f32) M2C_FIELD(var_v1, s16 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x70) = (f32) M2C_FIELD(var_v1, s16 *, 0xE);
    M2C_FIELD(arg1, f32 *, 0x74) = (f32) M2C_FIELD(var_v1, s16 *, 0x10);
    M2C_FIELD(arg1, f32 *, 0xA8) = (f32) ((f32) M2C_FIELD(arg0, s16 *, 0xF6) * D_800C4D80_program_800B82B0_1);
}

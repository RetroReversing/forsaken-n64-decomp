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

extern char D_801319DC_program_800B82B0_1[];
extern s16 gPhase;
extern s32 gSceneStepTable;

void func_80107174_program_800B82B0_1(void *arg0, s32 arg1) {
    s16 var_a1;
    void *temp_v1;

    var_a1 = *(((s32) (arg1 << 0x10) >> 0xF) + &gSceneStepTable);
    if (gPhase == 9) {
        var_a1 = 0x10;
    }
    temp_v1 = (var_a1 * 0x2C) + D_801319DC_program_800B82B0_1;
    M2C_FIELD(arg0, s32 **, 0xAC) = temp_v1;
    M2C_FIELD(arg0, u16 *, 0xC0) = (u16) M2C_FIELD(temp_v1, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 0xC2) = (u16) M2C_FIELD(temp_v1, u16 *, 2);
}

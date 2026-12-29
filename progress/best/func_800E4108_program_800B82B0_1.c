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

void func_800E40E0_program_800B82B0_1(void); /* matched callee */
M2C_UNK func_8010830C_program_800B82B0_1(void **, s32); /* extern */
extern M2C_UNK D_8012A3E0_program_800B82B0_1;
extern M2C_UNK D_8012A420_program_800B82B0_1;
extern M2C_UNK D_8012A460_program_800B82B0_1;
extern M2C_UNK D_8012A4A0_program_800B82B0_1;
extern M2C_UNK D_8012A4E0_program_800B82B0_1;
extern s32 D_8012DCC0_program_800B82B0_1;
extern void *D_8014C5A0_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern u16 D_8014EB18_program_800B82B0_1;
extern u16 D_8014EB1C_program_800B82B0_1;
extern s16 gPhase;
extern s32 gPhaseFlags;

void func_800E4108_program_800B82B0_1(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s2;
    s16 var_s2_2;
    s16 var_v1;
    s32 temp_a1;
    s32 temp_s3;
    s32 temp_v1;
    void **temp_a0_2;
    void **var_s0;
    void **var_s1;
    void **var_s1_2;
    void *temp_a0;

    var_s1 = &D_8014C5A0_program_800B82B0_1;
    var_s2 = 0;
    do {
        M2C_FIELD(var_s1, s32 *, 0x744) = 0;
        temp_v0 = var_s2 + 1;
        var_s2 = temp_v0;
        var_s1 += 0x750;
    } while (temp_v0 < 4);
    if ((gPhase == 2) || (gPhase == 7) || (gPhase == 8) || (gPhase == 9)) {
        var_v1 = 0;
    } else if (gPhase == 1) {
        var_v1 = D_8014EB1C_program_800B82B0_1 - 1;
    } else if (gPhaseFlags & 0x800) {
        var_v1 = D_8014EB1C_program_800B82B0_1 - 1;
    } else {
        var_v1 = D_8014EB18_program_800B82B0_1 - 1;
    }
    D_8012DCC0_program_800B82B0_1 = (s32) var_v1;
    var_s1_2 = &D_8014C5A0_program_800B82B0_1;
    var_s2_2 = 0;
    temp_s3 = var_v1 * 0x10;
    var_s0 = &D_8014C5A0_program_800B82B0_1 + 0x10;
    __repair_rows: {
        temp_v1 = var_s2_2 * 0x17C;
        temp_a0 = temp_v1 + &D_8014E520_program_800B82B0_1;
        *var_s1_2 = temp_a0;
        M2C_FIELD(var_s0, M2C_UNK **, -0xC) = (void *) (temp_v1 + (&D_8014E520_program_800B82B0_1 + 0x4C));
        M2C_FIELD(var_s0, M2C_UNK **, -8) = (void *) (temp_v1 + (&D_8014E520_program_800B82B0_1 + 0x6C));
        M2C_FIELD(var_s0, M2C_UNK **, -4) = (void *) (temp_v1 + (&D_8014E520_program_800B82B0_1 + 0x8C));
        temp_a1 = var_s2_2 * 4;
        M2C_FIELD(var_s0, s16 *, 8) = 0xA0;
        M2C_FIELD(var_s0, M2C_UNK **, 0) = temp_v1 + (&D_8014E520_program_800B82B0_1 + 0xB0);
        M2C_FIELD(var_s0, M2C_UNK **, 4) = temp_a0;
        M2C_FIELD(var_s0, u16 *, 0x10) = (u16) M2C_FIELD((temp_a1 + (temp_s3 + &D_8012A3E0_program_800B82B0_1)), u16 *, 2);
        M2C_FIELD(var_s0, u16 *, 0x12) = (u16) M2C_FIELD((temp_a1 + (temp_s3 + &D_8012A460_program_800B82B0_1)), u16 *, 2);
        M2C_FIELD(var_s0, u16 *, 0x14) = (u16) M2C_FIELD((temp_a1 + (temp_s3 + &D_8012A420_program_800B82B0_1)), u16 *, 2);
        temp_a0_2 = var_s1_2;
        M2C_FIELD(var_s0, u16 *, 0x16) = (u16) M2C_FIELD((temp_a1 + (temp_s3 + &D_8012A4A0_program_800B82B0_1)), u16 *, 2);
        var_s1_2 += 0x750;
        func_8010830C_program_800B82B0_1(temp_a0_2, *(s32 *)(temp_a1 + (temp_s3 + &D_8012A4E0_program_800B82B0_1)));
        temp_v0_2 = var_s2_2 + 1;
        var_s2_2 = temp_v0_2;
        M2C_FIELD(var_s0, s32 *, 0x734) = 0;
        M2C_FIELD(var_s0, M2C_UNK **, 0) = NULL;
        var_s0 += 0x750;
    }
if (temp_v0_2 < 4) goto __repair_rows;
    func_800E40E0_program_800B82B0_1();
}

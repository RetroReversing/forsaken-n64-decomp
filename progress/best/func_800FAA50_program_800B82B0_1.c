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

void func_8010AFA4_program_800B82B0_1(void *); /* matched callee */
void func_8010B41C_program_800B82B0_1(s32, s32); /* matched callee */
void func_8010B430_program_800B82B0_1(s32); /* matched callee */
M2C_UNK func_800FA78C_program_800B82B0_1(void *, s32, void *); /* extern */
M2C_UNK func_80107D68_program_800B82B0_1(void *, void *, M2C_UNK, s32 *); /* extern */
M2C_UNK func_8010AFD4_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010B07C_program_800B82B0_1(M2C_UNK *, void *); /* extern */
M2C_UNK func_8010BFFC_program_800B82B0_1(void *, void *, void *); /* extern */
extern s32 D_8012DBA0_program_800B82B0_1;
extern s32 D_8012DBA4_program_800B82B0_1;
extern void *D_8012DBA8_program_800B82B0_1;
extern s32 D_8012DBAC_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern void *D_8014EB60_program_800B82B0_1;
extern M2C_UNK D_8014EB70_program_800B82B0_1;
extern M2C_UNK D_80153B20_program_800B82B0_1;
extern M2C_UNK D_80157120_program_800B82B0_1;

void func_800FAA50_program_800B82B0_1(void *arg0) {
    s16 temp_v0;
    s16 temp_v0_3;
    s16 var_s3;
    s16 var_s3_2;
    s32 *var_s2;
    s32 temp_a0;
    s32 temp_a1;
    u8 *temp_a0_4;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_s2;
    void *temp_s5;
    void *temp_v0_2;
    void *var_a1;
    void *var_s1;
    void *var_s2_2;

    D_8014EB60_program_800B82B0_1 = arg0;
    D_8012DBA8_program_800B82B0_1 = arg0;
    D_8012DBAC_program_800B82B0_1 = (s32)(arg0 - (s32) &D_8014C5A0_program_800B82B0_1) / (s32)1872;
    func_8010B41C_program_800B82B0_1((s32) M2C_FIELD(arg0, u16 *, 0x1A), (s32) M2C_FIELD(arg0, u16 *, 0x1C));
    var_s3 = 0;
    func_8010B430_program_800B82B0_1((s32) M2C_FIELD(arg0, u16 *, 0x18));
    var_s2 = arg0 + 0x2C;
    func_8010AFD4_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 8));
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) -(s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -(s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 2);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) -(s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4);
    func_8010B07C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, M2C_FIELD(arg0, M2C_UNK **, 8) + 0x14);
    temp_s5 = arg0 + 0x28;
    func_8010AFA4_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 8));
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    if (M2C_FIELD(&D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
        var_a1 = arg0 + 0x44;
        do {
            temp_a0 = var_s3 << 0x10;
            temp_v0 = var_s3 + 1;
            var_s3 = temp_v0;
            *var_s2 = 0;
            var_s2 += 0x1C;
            M2C_FIELD(var_a1, s32 *, -0x14) = 0x7D00;
            M2C_FIELD(var_a1, s32 *, 0) = 0;
            M2C_FIELD(var_a1, s32 *, -4) = (s32) (M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (temp_a0 >> 0xA));
            var_a1 += 0x1C;
        } while (temp_v0 < M2C_FIELD(&D_8014B970_program_800B82B0_1, s16 *, 4));
    }
    temp_s2 = temp_s5 + ((M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x10), s16 *, 0xE) * 0x1C) + 4);
    D_8012DBA0_program_800B82B0_1 = 0;
    D_8012DBA4_program_800B82B0_1 = 0;
    D_8012DBA0_program_800B82B0_1 = 1;
    M2C_FIELD(temp_s2, s32 *, 0) = 1;
    M2C_FIELD(temp_s2, s32 *, 4) = 0;
    M2C_FIELD(temp_s5, M2C_UNK **, 0x704) = temp_s2;
    M2C_FIELD(temp_s5, M2C_UNK **, 0x708) = temp_s2;
    temp_v0_2 = (D_8012DBAC_program_800B82B0_1 * 0x13EC) + &D_8014EB70_program_800B82B0_1;
    M2C_FIELD(temp_s2, M2C_UNK **, 0x10) = temp_v0_2;
    func_80107D68_program_800B82B0_1(temp_v0_2, arg0, 1, &D_8012DBA0_program_800B82B0_1);
    M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x10), M2C_UNK **, 0xC4) = (void *) ((D_8012DBAC_program_800B82B0_1 * 0xC80) + ((D_8012DBA4_program_800B82B0_1 * 0x10) + &D_80153B20_program_800B82B0_1));
    temp_a0_2 = M2C_FIELD(temp_s2, M2C_UNK **, 0x10);
    var_s3_2 = 0;
    func_8010BFFC_program_800B82B0_1(temp_a0_2, arg0, M2C_FIELD(temp_a0_2, M2C_UNK **, 0xC4));
    temp_a0_3 = M2C_FIELD(temp_s2, M2C_UNK **, 0x14);
    var_s1 = M2C_FIELD(temp_a0_3, M2C_UNK **, 0x14);
    D_8012DBA4_program_800B82B0_1 += M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x10), s16 *, 0);
    if (M2C_FIELD(temp_a0_3, s16 *, 2) > 0) {
        do {
            temp_a1 = M2C_FIELD(var_s1, s32 *, 0x30C);
            var_s1 += 0x310;
            func_800FA78C_program_800B82B0_1(temp_s5, temp_a1, M2C_FIELD(temp_s2, M2C_UNK **, 0x10));
            temp_v0_3 = var_s3_2 + 1;
            var_s3_2 = temp_v0_3;
        } while (temp_v0_3 < M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x14), s16 *, 2));
    }
    var_s2_2 = M2C_FIELD(temp_s5, M2C_UNK **, 0x704);
    if (var_s2_2 != NULL) {
        do {
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
            temp_a0_4 = M2C_FIELD(M2C_FIELD(var_s2_2, M2C_UNK **, 0x14), s16 *, 0xE) + &D_80157120_program_800B82B0_1;
            *temp_a0_4 += M2C_FIELD(var_s2_2, u8 *, 3);
            var_s2_2 = M2C_FIELD(var_s2_2, M2C_UNK **, 0x18);
        } while (var_s2_2 != NULL);
    }
}

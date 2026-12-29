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

void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, M2C_UNK *); /* extern */
s16 func_800E52CC_program_800B82B0_1(s32 *, M2C_UNK *); /* extern */
M2C_UNK func_800E5380_program_800B82B0_1(s32 *);    /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_801375DC_program_800B82B0_1;
extern M2C_UNK D_801375E4_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;
extern M2C_UNK D_801ED7D8_program_800B82B0_1;
extern M2C_UNK D_801ED7E0_program_800B82B0_1;
extern M2C_UNK D_801ED7E8_program_800B82B0_1;

void func_8011BB04_program_800B82B0_1(void *arg0) {
    s32 sp10[4];
    M2C_UNK sp20;
    void *sp30;
    s16 sp34;
    s16 sp36;
    void *temp_v1;

    func_800E54D8_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_FIELD(arg0, s32 *, 0x74C), &sp20);
    sp10[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0);
    sp10[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 4);
    sp10[2] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8);
    sp10[3] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0xC);
    sp30 = M2C_FIELD(arg0, M2C_UNK **, 4);
    sp36 = func_800E52CC_program_800B82B0_1(sp10, &sp20);
    sp34 = 0x155;
    func_800E5380_program_800B82B0_1(sp10);
    func_800E4D64_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 4), &D_8014BC28_program_800B82B0_1);
    func_8010B02C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, M2C_FIELD(arg0, M2C_UNK **, 8));
    func_800E5B8C_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xC), (s32) &D_801375DC_program_800B82B0_1, &D_801ED7E8_program_800B82B0_1);
    func_800E5B8C_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xC), (s32) &D_801375E4_program_800B82B0_1, &D_801ED7E0_program_800B82B0_1);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    M2C_FIELD(&D_801ED7D8_program_800B82B0_1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_v1, M2C_UNK *, 0));
    M2C_FIELD(&D_801ED7D8_program_800B82B0_1, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_v1, M2C_UNK *, 4));
}

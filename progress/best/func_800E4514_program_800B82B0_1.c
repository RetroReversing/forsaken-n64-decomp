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

extern s16 gPhase;
extern u16 gPhaseArg;
extern volatile s32 D_800233B8;
extern volatile s32 D_800233BC;
extern s32 D_8014E308_program_800B82B0_1;
void func_800DDA80_program_800B82B0_1(void);
void func_800E27A0_program_800B82B0_1(s16 arg0, s16 arg1);
void func_800F5C68_program_800B82B0_1(void);
void func_800FC3E0_program_800B82B0_1(void);
M2C_UNK func_800C7060_program_800B82B0_1(s32);      /* extern */
M2C_UNK func_800CCCD0_program_800B82B0_1();         /* extern */
M2C_UNK func_800DD758_program_800B82B0_1();    /* extern */
M2C_UNK func_800DD950_program_800B82B0_1();         /* extern */
M2C_UNK func_800DF018_program_800B82B0_1();         /* extern */
M2C_UNK func_800DF11C_program_800B82B0_1();         /* extern */
M2C_UNK func_800E0D88_program_800B82B0_1();         /* extern */
M2C_UNK func_800E3374_program_800B82B0_1();         /* extern */
M2C_UNK func_800E4108_program_800B82B0_1();         /* extern */
M2C_UNK func_800E5CB8_program_800B82B0_1();         /* extern */
M2C_UNK func_800F0F84_program_800B82B0_1();         /* extern */
M2C_UNK func_800F3788_program_800B82B0_1();         /* extern */
M2C_UNK func_800F5B5C_program_800B82B0_1();         /* extern */
M2C_UNK func_800FAD1C_program_800B82B0_1();         /* extern */
M2C_UNK func_8010C330_program_800B82B0_1();         /* extern */
M2C_UNK func_8010C3FC_program_800B82B0_1();         /* extern */
extern u16 D_800400C2;
extern s32 D_80129FF0_program_800B82B0_1;
extern s32 D_80129FF4_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_8012A000_program_800B82B0_1;
extern s32 D_8012A004_program_800B82B0_1;
extern s32 D_8014E2E0_program_800B82B0_1;
extern M2C_UNK D_8014E2E8_program_800B82B0_1;
extern s32 D_8014E338_program_800B82B0_1;
extern s32 D_8014E340_program_800B82B0_1;
extern s32 D_8014E348_program_800B82B0_1;
extern s32 D_8014E350_program_800B82B0_1;
extern s32 D_8014EB50_program_800B82B0_1;

void func_800E4514_program_800B82B0_1(void) {
    D_8014E350_program_800B82B0_1 = M2C_FIELD(&D_8014E2E8_program_800B82B0_1, s32 *, 0);
    D_8014E340_program_800B82B0_1 = M2C_FIELD(&D_8014E2E8_program_800B82B0_1, s32 *, 4);
    D_8014E338_program_800B82B0_1 = M2C_FIELD(&D_8014E2E8_program_800B82B0_1, s32 *, 8);
    D_8014E348_program_800B82B0_1 = M2C_FIELD(&D_8014E2E8_program_800B82B0_1, s32 *, 0xC);
    func_800C7060_program_800B82B0_1(M2C_FIELD(&D_8014E2E8_program_800B82B0_1, s32 *, 8));
    func_800E3374_program_800B82B0_1();
    func_800DD950_program_800B82B0_1();
    func_800DDA80_program_800B82B0_1();
    func_800CCCD0_program_800B82B0_1();
    func_800E27A0_program_800B82B0_1((s16) D_800400C2, 0x25);
    func_800E5CB8_program_800B82B0_1();
    func_800F0F84_program_800B82B0_1();
    func_800F5C68_program_800B82B0_1();
    func_800DF11C_program_800B82B0_1();
    func_800E4108_program_800B82B0_1();
    func_8010C330_program_800B82B0_1();
    func_800F5B5C_program_800B82B0_1();
    func_800F3788_program_800B82B0_1();
    func_800DF018_program_800B82B0_1();
    func_8010C3FC_program_800B82B0_1();
    if (!(D_8014E308_program_800B82B0_1 & 0x800) && (gPhase != 2) && ((gPhase != 9) || ((s16) gPhaseArg != 8))) {
        func_800E0D88_program_800B82B0_1();
    }
    func_800FAD1C_program_800B82B0_1();
    func_800DD758_program_800B82B0_1();
    D_8014E308_program_800B82B0_1 &= ~0x400;
    func_800DD758_program_800B82B0_1(&D_8014E308_program_800B82B0_1);
    func_800FC3E0_program_800B82B0_1();
    D_80129FF4_program_800B82B0_1 = 0;
    D_80129FF0_program_800B82B0_1 = 0;
    D_80129FFC_program_800B82B0_1 = 1;
    D_8012A000_program_800B82B0_1 = 1;
    D_8014E2E0_program_800B82B0_1 = 0x4650;
    D_8014EB50_program_800B82B0_1 = 0;
    D_8012A004_program_800B82B0_1 = 0;
    D_800233B8 = 0;
    D_800233BC = 0;
}

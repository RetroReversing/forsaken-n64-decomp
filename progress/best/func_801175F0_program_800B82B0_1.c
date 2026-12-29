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

s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
M2C_UNK func_8010CBB0_program_800B82B0_1(void *, f32 *, f32 *); /* extern */
M2C_UNK func_8010CC8C_program_800B82B0_1(f32 *);    /* extern */
void *func_8010EE48_program_800B82B0_1(M2C_UNK, s16); /* extern */
extern f32 D_800C4E8C_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_801ED730_program_800B82B0_1;
extern M2C_UNK D_801ED734_program_800B82B0_1;
extern M2C_UNK D_801ED740_program_800B82B0_1;
extern s16 gMenuSlotIndex;

void func_801175F0_program_800B82B0_1(void *arg0) {
    f32 sp18[3];
    f32 sp28[2];
    s16 sp38[3];
    M2C_UNK sp40;
    s16 temp_a1;
    s16 temp_s3;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;

    temp_s3 = M2C_FIELD(arg0, s16 *, 0xF4);
    if ((D_8014E308_program_800B82B0_1 & 0x10000) && (M2C_FIELD(arg0, u8 *, 0xE0) == 0)) {
        temp_a1 = M2C_FIELD(arg0, s16 *, 8);
        temp_s2 = (temp_s3 * 0xC) + &D_801ED740_program_800B82B0_1;
        M2C_FIELD(temp_s2, f32 *, 0) = (f32) (M2C_FIELD(arg0, s16 *, 0) + temp_a1);
        M2C_FIELD(temp_s2, f32 *, 4) = (f32) (M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(arg0, s16 *, 0xA));
        M2C_FIELD(temp_s2, f32 *, 8) = (f32) (M2C_FIELD(arg0, s16 *, 4) + M2C_FIELD(arg0, s16 *, 0xC));
        if ((gMenuSlotIndex == 6) && (temp_v0 = func_8010EE48_program_800B82B0_1(0xF, temp_a1), (temp_v0 != NULL))) {
            sp38[0] = M2C_FIELD(temp_v0, u16 *, 0) - (u16) M2C_FIELD(arg0, s16 *, 0);
            sp38[1] = M2C_FIELD(temp_v0, u16 *, 2) - (u16) M2C_FIELD(arg0, s16 *, 2);
            sp38[2] = M2C_FIELD(temp_v0, u16 *, 4) - (u16) M2C_FIELD(arg0, s16 *, 4);
            if (func_80105BCC_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, sp38, &sp40, M2C_FIELD(temp_v0, s32 *, 0xB0)) == 1) {
                M2C_FIELD(temp_s2, f32 *, 0) = (f32) (s16) M2C_FIELD(temp_v0, u16 *, 0);
                M2C_FIELD(temp_s2, f32 *, 4) = (f32) (s16) M2C_FIELD(temp_v0, u16 *, 2);
                M2C_FIELD(temp_s2, f32 *, 8) = (f32) (s16) M2C_FIELD(temp_v0, u16 *, 4);
            }
        }
        temp_v0_2 = (temp_s3 * 0xC) + &D_801ED740_program_800B82B0_1;
        sp18[0] = M2C_FIELD(temp_v0_2, f32 *, 0) - (f32) M2C_FIELD(arg0, s16 *, 0);
        sp18[1] = M2C_FIELD(temp_v0_2, f32 *, 4) - (f32) M2C_FIELD(arg0, s16 *, 2);
        sp18[2] = M2C_FIELD(temp_v0_2, f32 *, 8) - (f32) M2C_FIELD(arg0, s16 *, 4);
        func_8010CBB0_program_800B82B0_1(arg0 + 0x6C, sp18, sp28);
        func_8010CC8C_program_800B82B0_1(sp28);
        *(s32 *)(temp_s3 + &D_801ED730_program_800B82B0_1) = (s32) (sp28[0] * D_800C4E8C_program_800B82B0_1) - 0x80;
        *(s32 *)(temp_s3 + &D_801ED734_program_800B82B0_1) = (s32) (sp28[1] * D_800C4E8C_program_800B82B0_1) - 0x80;
    }
}

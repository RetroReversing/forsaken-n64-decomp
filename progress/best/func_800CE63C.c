/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 recordStoreSlotWords();
extern s16 gPhaseIndex;
extern s32 gLanguageIndex;
extern char D_800E22FC[];
extern char D_800E23E4[];
extern void **D_80176318;
extern s16 gListSelectedIndex;

void func_800CE63C(void) {
    void **temp_v1;
    void *temp_v0;
    int temp;

    gListSelectedIndex = 0;
    temp = gPhaseIndex + (gPhaseIndex << 2);
    temp_v1 = (temp << 3) + ((gLanguageIndex * 8) + D_800E23E4);
    temp_v0 = *temp_v1;
    D_80176318 = temp_v1;
    do { recordStoreSlotWords(M2C_FIELD(temp_v0, s32 *, 0), D_800E22FC, M2C_FIELD(temp_v0, u16 *, 4)); } while (0);
}

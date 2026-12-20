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

extern float D_800E2E30;
s32 sprintf(s32, s32 *, s32, f64);    /* extern */
s32 func_800CEFD0();
extern char D_80022090[];
extern s32 gLanguageIndex;
extern f32 D_800C0EE0;
extern f32 gOptionsSelectedRow;
extern char gOptionsRowValue[];
extern char gOptionsSubRowTable[];
extern s16 D_800E2ED2;
extern char gPlayerLabelByLanguage[];
extern char gOptionsStyleLabels[];
extern char gSaveSlotTable[];
extern s16 gActiveSlotIndex;

void func_800CF16C(void) {
    char *__base_D_800E53A0;
    char *__base_D_800E2E64;
char *__repair_addr;

    f32 temp_fs0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
__base_D_800E53A0 = gSaveSlotTable;
    __repair_addr = (char *)(((gActiveSlotIndex + (gActiveSlotIndex * 3)) + __base_D_800E53A0));


    if (((temp_v1 = M2C_FIELD(__repair_addr, s32 *, 0x28)) & 0x200) || (temp_v1 & 0x100)) {
        if (D_800E2ED2 == 0) {
            (*(f32 *)&D_800E2E30) = *(f32 *)((s32) gOptionsSelectedRow + D_80022090);
        } else {
            goto block_5;
        }
    } else {
block_5:
        *((s32) gOptionsSelectedRow + D_80022090) = (s8) (s32) (*(f32 *)&D_800E2E30);
    }
    temp_v1_2 = gLanguageIndex * 4;
    __base_D_800E2E64 = gOptionsSubRowTable;
    sprintf(M2C_FIELD((temp_v1_2 + __base_D_800E2E64), s32 *, 4), "%s %1.0f", *(s32 *)(temp_v1_2 + gPlayerLabelByLanguage), (f64) (gOptionsSelectedRow + (temp_fs0 = D_800C0EE0)));
    temp_v1_3 = gLanguageIndex * 4;
    sprintf(M2C_FIELD((temp_v1_3 + __base_D_800E2E64), s32 *, 0x38), "%s %2.0f", *(s32 *)(temp_v1_3 + gOptionsStyleLabels), (f64) ((*(f32 *)&D_800E2E30) + temp_fs0));
    func_800CEFD0((s32) ((f32)*(s32 *)&D_800E2E30));
}

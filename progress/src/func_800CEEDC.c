extern s8 D_80022090[];
extern s32 D_800220B4;
extern f32 D_800C0ED4;
extern f32 gOptionsSelectedRow;
extern char *gOptionsSubRowTable[];
extern char *gPlayerLabelByLanguage[];
extern char *gOptionsStyleLabels[];
extern s32 sprintf(char *, char *, ...);

typedef struct {
    char pad0[0x4];
    f32 m4;
} Rec_D_800E2E2C;
extern Rec_D_800E2E2C D_800E2E2C;

void func_800CEEDC(void) {
    f32 fs0;
    char **base;
    s32 off;

    fs0 = 1.0f;
    base = gOptionsSubRowTable;
    D_800E2E2C.m4 = (f32) D_80022090[(s32) gOptionsSelectedRow];
    off = D_800220B4 * 4;
    sprintf(*(char **)((u8 *)base + off + 4), "%s %1.0f", *(char **)((u8 *)gPlayerLabelByLanguage + off), (f64) (gOptionsSelectedRow + fs0));
    off = D_800220B4 * 4;
    sprintf(*(char **)((u8 *)base + off + 0x38), "%s %2.0f", *(char **)((u8 *)gOptionsStyleLabels + off), (f64) (D_800E2E2C.m4 + fs0));
}

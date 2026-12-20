s32 sprintf(s32, s32 *, s32, f64);
extern s32 D_800220B4;
extern f32 D_800233F8;
extern f32 D_800233FC;
extern s16 D_8004013E;
extern f32 D_800C0520;
extern char D_800E28D8[];
extern char D_800E29DC[];
extern char D_800E29F0[];
extern char D_800E2A04[];

void func_800CEC64(void) {
    char *base;
    s32 temp;
s32 __repair_phase_temp;
    f32 t1;
    f32 t2;

    do { do { base = D_800E28D8; } while (0); } while (0);
    t1 = D_800233F8 * 111.111115f;
    t2 = D_800233FC * 111.111115f;
    *(f32 *)(*(char **)(base + 0x30) + 4) = t1;
    *(f32 *)(*(char **)(base + 0x64) + 4) = t2;
    *(f32 *)(*(char **)(base + 0x98) + 4) = (f32) D_8004013E;
    temp = D_800220B4 * 4;
    sprintf(*(char **)(base + temp + 4), "%s - %2.0f", *(s32 *)(D_800E29DC + temp), (f64) (f32)*(s32 *)(*(char **)(base + 0x30) + 4));
    temp = D_800220B4 * 4;
    do { sprintf(*(char **)(base + temp + 0x38), "%s - %2.0f", *(s32 *)(D_800E29F0 + temp), (f64) *(f32 *)(*(char **)(base + 0x64) + 4)); } while (0);
    __repair_phase_temp = D_800220B4 * 4;
    sprintf(*(char **)(base + __repair_phase_temp + 0x6C), "%s - %1.0f", *(s32 *)(D_800E2A04 + __repair_phase_temp), (f64) *(f32 *)(*(char **)(base + 0x98) + 4));
}

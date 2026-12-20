extern s16 D_8004010E;
extern s16 D_80040178;
extern u16 D_800DD286;
extern s8 gPlayerSelectAvailableCount;

void func_800CBD78(void) {
    int named_sum;
    s32 a = D_800DD286 + 1;
    s32 v = (s16)a - (named_sum = gPlayerSelectAvailableCount - 1);
    do { D_80040178 = a; } while (0);
    if (v < 0) {
        D_8004010E = 0;
    }
    do { D_80040178 = a - D_8004010E; } while (0);
}

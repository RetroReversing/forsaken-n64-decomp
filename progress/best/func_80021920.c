extern double D_800011C0;
extern double D_800011C8;
extern double D_800011D0;

float func_80021920(void) {
    s32 hi;
    s32 lo;
    s32 neg;
    double d;
    double d_1;
    double e;

    neg = 0;
    if (hi < 0) {
        lo = -lo;
        hi = -hi - (lo != 0);
        neg = 1;
    }
    if ((u32)hi > 0x1FFFFF) {
        if (lo & 0x7FF) {
            lo |= 0x800;
        }
    }
    d = (double)hi;
    do { if (hi < 0) {
        d += (*(f32 *)&D_800011C0);
    } } while (0);
    d = d * (*(f32 *)&D_800011C8);
    e = (double)lo;
    if (lo < 0) {
        e += (*(f32 *)&D_800011D0);
    }
    d_1 = d + e;
    d = d * (*(f32 *)&D_800011C8);
    if (neg) {
        d_1 = -d_1;
    }
    return (float)d_1;
}

f64 int64ToDouble(s64 value);
s32 func_800215B0(s64 a, s64 b);
extern f64 D_80001180;
extern f64 D_80001188;
extern f64 D_80001190;
extern f64 D_80001198;

s64 func_80021690(f32 arg0) {
    f64 x;
    f64 y;
    f64 r;
    f64 t;
    s64 q;
    s64 res;
    s32 hi;
    u32 v;

    x = arg0;
    if (x < 0.0) {
        return 0;
    }
    y = x / (*(f32 *)&D_80001180);
    
    q = (s64) ((u32) y) << 32;
    if (func_800215B0(q, 0) > 0) {
        r = x - int64ToDouble(q);
    } else {
        r = x;
        r -= 2.0 * int64ToDouble((s64) ((u64) q >> 1));
    }
    if (r < 0.0) {
        t = -r;
        v = (u32) t;
        res = q - (s64) v;
    } else {
        v = (u32) r;
        res = q + (s64) v;
    }
    return res;
}

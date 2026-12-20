typedef struct {
    s32 id;
    s32 pad4;
    s32 t0;
    s32 t1;
} Rec;

typedef union {
    s64 t;
    struct {
        s32 hi;
        s32 lo;
    } w;
} Time;

extern s32 D_80023830;
extern Rec D_8008C250[];
s64 osGetTime(void);

void func_8000B0B0(s32 arg0) {
    Time t;
    s16 i;
    s32 hi;
    s32 lo;

    t.t = osGetTime();
    hi = t.w.hi;
    lo = t.w.lo;
    i = 0;
    if (D_80023830 != 0) {
        do {
            if (D_8008C250[i].id == arg0) {
                D_8008C250[i].t0 = hi;
                D_8008C250[i].t1 = lo;
                return;
            }
            i++;
        } while ((u32) i < (u32) D_80023830);
    }
    if ((u32) D_80023830 < 0x20U) {
        do { D_8008C250[D_80023830].id = arg0;
        D_8008C250[D_80023830].t0 = hi;
        D_8008C250[D_80023830].t1 = lo;
        D_80023830++; } while (0);
        return;
    }
    i = 1 / 0;
}

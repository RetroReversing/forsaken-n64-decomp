typedef struct { s32 w0; s32 w1; s32 w2; } SndEntry;

typedef struct {
    u8 pad[0x158];
    u16 cnt;
    u16 idx;
} SndGlobals;

extern f32 D_800E5640;
extern f32 D_800B8930;
extern f32 D_800B8934;
extern u8 D_800400F0[];
extern SndEntry D_800DC724[];

void func_800C5070(void) {
    f32 temp_f2;
    s16 idx;
    u16 cnt;
    SndGlobals *g;

    temp_f2 = D_800E5640;
    if (temp_f2 <= D_800B8930) {
        g = (SndGlobals *)0x80040000;
        cnt = g->cnt;
        idx = g->idx + 1;
        g->idx = idx;
        g->cnt = cnt + 1;
        D_800400F0[D_800DC724[idx].w0] = 2;
        D_800400F0[D_800DC724[(s16)g->idx].w1] = 2;
        return;
    }
    if (temp_f2 <= D_800B8934) {
        g = (SndGlobals *)0x80040000;
        idx = g->idx + 1;
        g->idx = idx;
        D_800400F0[D_800DC724[idx].w0] = 2;
        return;
    }
    g = (SndGlobals *)0x80040000;
    g->cnt = g->cnt - 1;
    g->idx = g->idx + 1;
}

#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
extern Gfx_ *D_8004011C;
extern s16 gFadeAlpha;
typedef struct { s16 v[4]; } S16x4;
extern S16x4 D_800B8AD4;
void func_800C6B0C(f32, f32, f32, f32, f32, s32, s16, s16, s16, s16);

void func_800C67BC(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, u16 arg10, u16 arg11, u16 arg12, s16 arg13) {
    S16x4 sp28;
    s16 alpha;
    s16 i;
    s16 n;
    f32 count;
    f32 step;
    f32 diff;
    f32 q;

    sp28 = D_800B8AD4;
    if (arg13 <= gFadeAlpha) {
        alpha = 0;
    } else {
        alpha = arg13 - gFadeAlpha;
    }
    { Gfx_ *g = D_8004011C++; g->w0 = 0xBA000E02; g->w1 = 0; }
    { Gfx_ *g = D_8004011C++; g->w0 = 0xBA001301; g->w1 = 0; }
    { Gfx_ *g = D_8004011C++; g->w0 = 0xB900031D; g->w1 = 0x504A50; }
    { Gfx_ *g = D_8004011C++; g->w0 = 0xFC119623; g->w1 = 0xFF2FFFFF; }
    { Gfx_ *g = D_8004011C++; g->w0 = 0xFA000000; g->w1 = (arg10 << 24) | ((arg11 & 0xFF) << 16) | ((arg12 & 0xFF) << 8) | (alpha & 0xFF); }
    if (arg6 * arg7 * sp28.v[arg9] > 0x1000) {
        diff = arg3 - arg1;
        q = 0x1000 / (arg6 * sp28.v[arg9]);
        count = (f32)arg7 / q;
        step = diff / count;
        n = (f32)arg7 / count;
        for (i = 0; i < count; i++) {
            arg3 = arg1 + step;
            func_800C6B0C(arg0, arg1, arg2, arg3, arg4, arg5, arg6, n, arg8, arg9);
            arg1 = arg3;
            arg5 += arg6 * n * sp28.v[arg9];
        }
    } else {
        func_800C6B0C(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
    }
    { Gfx_ *g = D_8004011C++; g->w0 = 0xBA001301; g->w1 = 0x80000; }
    { Gfx_ *g = D_8004011C++; g->w0 = 0xBA000E02; g->w1 = 0x8000; }
}


#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } V_;
typedef struct { u32 w0; u32 w1; } Gfx_;
extern s32 D_800DCDF4;
extern u16 D_800DCDF8[];
extern V_ D_800DC1D8[][12];
extern u32 D_800DC358[];
extern Gfx_ *D_8004011C;
extern s16 gMatrixBufferIndex;

void func_800C9E94(void) {
 u32 i;
 D_800DCDF4 = (D_800DCDF4 + 1) & 0x7F;
 for (i = 0; i < 12; i++) {
  D_800DC1D8[gMatrixBufferIndex][i].tc[0] = D_800DCDF8[i] + (D_800DCDF4 << 6);
 }
 { Gfx_ *g = D_8004011C++; g->w0 = 0x040030BF; g->w1 = (u32)D_800DC1D8[gMatrixBufferIndex]; }
 { Gfx_ *g = D_8004011C++; g->w0 = 0x06000000; g->w1 = (u32)D_800DC358; }
}


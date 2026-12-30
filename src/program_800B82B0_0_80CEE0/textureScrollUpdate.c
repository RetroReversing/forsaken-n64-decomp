#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } V_;
typedef struct { u32 w0; u32 w1; } Gfx_;
extern s32 gScrollPhase;
extern u16 gScrollOffsets[];
extern V_ gScrollVertices[][12];
extern u32 gScrollSubDl[];
extern Gfx_ *gDisplayListPtr;
extern s16 gMatrixBufferIndex;

/* Advances the texture scroll phase, writes scrolled S coordinates into the current vertex buffer, and queues that buffer and the scroll sub-display-list. */ void textureScrollUpdate(void) {
 u32 i;
 gScrollPhase = (gScrollPhase + 1) & 0x7F;
 for (i = 0; i < 12; i++) {
  gScrollVertices[gMatrixBufferIndex][i].tc[0] = gScrollOffsets[i] + (gScrollPhase << 6);
 }
 { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x040030BF; g->w1 = (u32)gScrollVertices[gMatrixBufferIndex]; }
 { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)gScrollSubDl; }
}


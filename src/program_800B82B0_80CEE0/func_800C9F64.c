#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u16 flags; u8 pad[0x1E]; u8 r,g,b,a; u8 pad2[0x10]; } It;
typedef struct { s32 u; s16 n; s16 sel; It *it; } Ctx;
void func_800C9F64(Ctx *c) { s32 i; It *p; It *it;
 for (i = 0; i < c->n; i++) {
  if (i == c->sel) { it = c->it; it[i].r = 0x64; it = c->it; it[i].g = 0xFF; it = c->it; it[i].b = 0x64; it = c->it; it[i].a = 0x80; }
  else { it = c->it; it[i].r = 0; if (it[i].flags & 1) { it = c->it; it[i].g = 0x5A; } else { it = c->it; it[i].g = 0xC8; } it = c->it; it[i].b = 0; it = c->it; it[i].a = 0x80; }
  
 } }


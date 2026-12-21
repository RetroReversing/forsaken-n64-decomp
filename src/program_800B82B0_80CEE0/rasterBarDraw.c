#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u8 gRasterBarEnabled;
extern char gCrashFramebuffer[];
extern char D_803B5000[];
u32 viGetCurrentLine(void);

void rasterBarDraw(s32 arg0, s32 arg1, u32 arg2) {
    u32 idx;
    s32 off;
    u16 px;
    u32 hi;
    char *p1;
    char *p2;
    u16 i;

    if (gRasterBarEnabled != 0) {
        idx = viGetCurrentLine() >> 1;
        if (idx >= 0xF0) {
            idx = 0xEF;
        }
        off = idx * 0x280;
        p2 = gCrashFramebuffer + off;
        p1 = D_803B5000 + off;
        hi = ((arg0 << 8) & 0xF800U) | ((arg1 << 3) & 0x7C0);
        px = ((arg2 >> 2) & 0x3E) | hi;
        i = 0;
        do {
            *(u16 *)p1 = px;
            p1 += 2;
            *(u16 *)p2 = px;
            p2 += 2;
            i++;
        } while (i < 0x3C0);
    }
}

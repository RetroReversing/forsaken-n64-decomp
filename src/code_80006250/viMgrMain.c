#include "common.h"

/* identical to func_80021C20 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007F48 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043EB0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* VI manager thread: waits on the retrace message queue, applies the VI context every frame,
 * posts the vertical-retrace message every few frames, and tracks frame counts. */
extern u16 D_800B4A50;
extern u32 D_800B49D4, D_800B49D0;
extern u64 D_800B49D8;
void *func_800192B0(void);
void __osViSwapContext(void);
u32 func_8000E770(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

void viMgrMain(void *arg0) {
    u16 *msg = NULL;
    s32 first = 0;
    u32 count;
    void *ctx;
    void *q;

    ctx = arg0;
    D_800B4A50 = F(func_800192B0(), u16, 2);
    if (!D_800B4A50) {
        D_800B4A50 = 1;
    }
    first = 0;
    q = ctx;
    for (;;) {
        osRecvMesg(F(q, s32, 12), &msg, 1);
        switch (*msg) {
        case 13:
            __osViSwapContext();
            if (--D_800B4A50 == 0) {
                ctx = func_800192B0();
                if (F(ctx, s32, 16)) {
                    osSendMesg(F(ctx, s32, 16), F(ctx, s32, 20), 0);
                }
                D_800B4A50 = F(ctx, u16, 2);
            }
            D_800B49D4++;
            if (first) {
                first = 0;
                count = func_8000E770();
                D_800B49D8 = count;
            }
            count = D_800B49D0;
            D_800B49D0 = func_8000E770();
            count = D_800B49D0 - count;
            D_800B49D8 += count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}

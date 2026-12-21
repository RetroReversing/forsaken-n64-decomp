#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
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
extern u16 viRetraceCountdown;
extern u32 viRetraceCount, viLastCount;
extern u64 viCounterTotal;
void *viGetNextContext(void);
void __osViSwapContext(void);
u32 osGetCount(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

/* VI manager thread: waits on the retrace queue, applies the VI context each frame, posts the retrace message every few frames and tracks frame counts. */ void viMgrMain(void *mgrArg) {
    u16 *msg = NULL;
    s32 firstFrame = 0;
    u32 ticks;
    void *viCtx;
    void *devMgr;

    viCtx = mgrArg;
    viRetraceCountdown = F(viGetNextContext(), u16, 2);
    if (!viRetraceCountdown) {
        viRetraceCountdown = 1;
    }
    firstFrame = 0;
    devMgr = viCtx;
    for (;;) {
        osRecvMesg(F(devMgr, s32, 12), &msg, 1);
        switch (*msg) {
        case 13:
            __osViSwapContext();
            if (--viRetraceCountdown == 0) {
                viCtx = viGetNextContext();
                if (F(viCtx, s32, 16)) {
                    osSendMesg(F(viCtx, s32, 16), F(viCtx, s32, 20), 0);
                }
                viRetraceCountdown = F(viCtx, u16, 2);
            }
            viRetraceCount++;
            if (firstFrame) {
                firstFrame = 0;
                ticks = osGetCount();
                viCounterTotal = ticks;
            }
            ticks = viLastCount;
            viLastCount = osGetCount();
            ticks = viLastCount - ticks;
            viCounterTotal += ticks;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}

#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to osPiStartDma in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BC20 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osPiGetCommandQueuePtr();
s32 osSendMesg();
s32 osJamMesg();
extern s32 piInitialized;

/* Fills in a PI DMA request message (type, priority, device and DRAM addresses, size, handle) and
 * queues it on the PI command queue: a jam for high-priority requests (priority 1), a send
 * otherwise. Direction 0 is a read from the cartridge, anything else a write. Returns -1 when the
 * PI manager is not initialised. */
/* Fills in a PI DMA request message and queues it on the PI command queue: a jam for priority 1, a send otherwise. Returns -1 when the PI manager is not initialised. */ s32 osPiStartDma(u8 *mesg, s32 priority, s32 direction, s32 devAddr, s32 dramAddr, s32 size, s32 handle) {
    s16 msgType;

    if (piInitialized == 0) {
        return -1;
    }
    msgType = 0xC;
    if (direction == 0) {
        msgType = 0xB;
    }
    *(s16 *)mesg = msgType;
    *(s8 *)(mesg + 2) = priority;
    *(s32 *)(mesg + 4) = handle;
    *(s32 *)(mesg + 8) = dramAddr;
    *(s32 *)(mesg + 0xC) = devAddr;
    *(s32 *)(mesg + 0x10) = size;
    *(s32 *)(mesg + 0x14) = 0;
    if (priority != 1) {
        return osSendMesg(osPiGetCommandQueuePtr(dramAddr), mesg, 0);
    }
    return osJamMesg(osPiGetCommandQueuePtr(dramAddr), mesg, 0);
}


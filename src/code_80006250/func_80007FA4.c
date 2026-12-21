#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct DMABuffer {
    struct DMABuffer *next;
    struct DMABuffer *prev;
    s32 startAddr;
    u32 lastFrame;
    char *ptr;
} DMABuffer;

typedef struct {
    u8 initialized;
    DMABuffer *firstUsed;
    DMABuffer *firstFree;
} DMAState;

typedef struct { char pad[0x18]; } IoMesg;

extern DMAState audioNodeList;
extern s32 sPendingDmaCount;
extern u32 audioFrameCounter;
extern char gAudioDmaQueueDebugText[];
extern char audioMsgQueue[];
extern IoMesg D_80046A70[];
extern char *pfsErrorMsg;

s32 osVirtualToPhysical(void *);
void alLink(void *, void *);
void alUnlink(void *);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);

s32 func_80007FA4(s32 addr, s32 len, void *state) {
    void *freeBuffer;
    s32 delta = 0;
    DMABuffer *dmaPtr;
    DMABuffer *lastDmaPtr;
    s32 addrEnd;
    s32 buffEnd;

    lastDmaPtr = 0;
    dmaPtr = audioNodeList.firstUsed;
    addrEnd = addr + len;
    while (dmaPtr) {
        buffEnd = dmaPtr->startAddr + 0x200;
        if (dmaPtr->startAddr > addr) {
            break;
        } else if (addrEnd <= buffEnd) {
            dmaPtr->lastFrame = audioFrameCounter;
            freeBuffer = dmaPtr->ptr + addr - dmaPtr->startAddr;
            return osVirtualToPhysical(freeBuffer);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = dmaPtr->next;
    }
    dmaPtr = audioNodeList.firstFree;
    if (!dmaPtr) {
        return osVirtualToPhysical(audioNodeList.firstUsed);
    }
    audioNodeList.firstFree = dmaPtr->next;
    alUnlink(dmaPtr);
    if (lastDmaPtr) {
        alLink(dmaPtr, lastDmaPtr);
    } else if (audioNodeList.firstUsed) {
        lastDmaPtr = audioNodeList.firstUsed;
        audioNodeList.firstUsed = dmaPtr;
        dmaPtr->next = lastDmaPtr;
        dmaPtr->prev = 0;
        lastDmaPtr->prev = dmaPtr;
    } else {
        audioNodeList.firstUsed = dmaPtr;
        dmaPtr->next = 0;
        dmaPtr->prev = 0;
    }
    if (sPendingDmaCount >= 200) {
        pfsErrorMsg = gAudioDmaQueueDebugText;
        *(s32 *)0 = -1;
    }
    freeBuffer = dmaPtr->ptr;
    delta = addr & 1;
    addr -= delta;
    dmaPtr->startAddr = addr;
    dmaPtr->lastFrame = audioFrameCounter;
    osPiStartDma(&D_80046A70[sPendingDmaCount++], 0, 0, addr, freeBuffer, 0x200, audioMsgQueue);
    if (sPendingDmaCount >= 200) {
        pfsErrorMsg = gAudioDmaQueueDebugText;
        *(s32 *)0 = -1;
    }
    return osVirtualToPhysical(freeBuffer) + delta;
}


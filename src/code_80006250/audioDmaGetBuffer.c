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

/* Returns the physical address of the audio data at addr for len bytes. Uses a
 * 512-byte buffer already holding that range if one exists, otherwise takes the
 * least recently used free buffer and starts a DMA into it. The address offset
 * within the 2-byte-aligned block is added back to the result. */
s32 audioDmaGetBuffer(s32 addr, s32 len, void *state) {
    void *buf;
    s32 delta = 0;
    DMABuffer *node;
    DMABuffer *prevNode;
    s32 addrEnd;
    s32 buffEnd;

    prevNode = 0;
    node = audioNodeList.firstUsed;
    addrEnd = addr + len;
    while (node) {
        buffEnd = node->startAddr + 0x200;
        if (node->startAddr > addr) {
            break;
        } else if (addrEnd <= buffEnd) {
            node->lastFrame = audioFrameCounter;
            buf = node->ptr + addr - node->startAddr;
            return osVirtualToPhysical(buf);
        }
        prevNode = node;
        node = node->next;
    }
    node = audioNodeList.firstFree;
    if (!node) {
        return osVirtualToPhysical(audioNodeList.firstUsed);
    }
    audioNodeList.firstFree = node->next;
    alUnlink(node);
    if (prevNode) {
        alLink(node, prevNode);
    } else if (audioNodeList.firstUsed) {
        prevNode = audioNodeList.firstUsed;
        audioNodeList.firstUsed = node;
        node->next = prevNode;
        node->prev = 0;
        prevNode->prev = node;
    } else {
        audioNodeList.firstUsed = node;
        node->next = 0;
        node->prev = 0;
    }
    if (sPendingDmaCount >= 200) {
        pfsErrorMsg = gAudioDmaQueueDebugText;
        *(s32 *)0 = -1;
    }
    buf = node->ptr;
    delta = addr & 1;
    addr -= delta;
    node->startAddr = addr;
    node->lastFrame = audioFrameCounter;
    osPiStartDma(&D_80046A70[sPendingDmaCount++], 0, 0, addr, buf, 0x200, audioMsgQueue);
    if (sPendingDmaCount >= 200) {
        pfsErrorMsg = gAudioDmaQueueDebugText;
        *(s32 *)0 = -1;
    }
    return osVirtualToPhysical(buf) + delta;
}


#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { s32 maxVVoices; s32 maxPVoices; s32 maxUpdates; s32 maxFXbusses; void *dmaproc; void *heap; s32 outputRate; u8 fxType; s32 *params; } SynConfig;
typedef struct { s32 maxVoices; s32 maxEvents; u8 maxChannels; u8 debugFlags; void *heap; void *initOsc; void *updateOsc; void *stopOsc; } SeqpConfig;
typedef struct { s32 maxSounds; s32 maxEvents; void *heap; } SndpConfig;
typedef struct { u8 pad[0xC]; void *instArray[1]; } Bank;
typedef struct { s16 revision; s16 bankCount; Bank *bankArray[1]; } BankFile;
typedef struct { ALLink node; u32 startAddr; u32 lastFrame; void *ptr; } DMABuffer;
typedef struct { volatile s32 active; u8 pad[0x14]; } SfxSlot;
typedef struct { s32 m0; s32 m4; s16 m8; s32 mC; s32 m10; } SndRequest;
typedef struct { u8 *base; u8 *cur; s32 len; s32 count; } Heap;

void debugPrintf(char *format, ...);
void stackRegionAdd(void *, u32, s32);
void upkLoadEntry(s32, void *, s32 *, s32 *);
void func_8000DAB0(void);
void osCreateMesgQueue(void *, void *, s32);
void alBnkfNew(BankFile *, void *);
void alInit(void *, SynConfig *);
void alLink(void *, void *);
void alHeapInit(Heap *, u8 *, s32);
void *alHeapDBAlloc(u8 *, s32, Heap *, s32, s32);
void alSeqpSetBank(void *, Bank *);
void cspPostChannelEvent(void *, u8, u8);
void alCSPNew(void *, SeqpConfig *);
void alSndpNew(void *, SndpConfig *);
s32 osAiSetFrequency(u32);
extern char gAudioHeapSizeFmtText[];
extern u16 gAudioFrameBusy;
extern void *D_800233D0;
extern void *D_800233D4;
extern Bank *D_800233D8;
extern Bank *D_800233DC;
extern void *D_80040110;
extern s32 D_80040140;
extern void *D_80040198;
extern SfxSlot gSfxSlots[];
extern void *D_80046720;
extern void *D_80046724;
extern void *D_80046728;
extern s32 audioMsgQueue;
extern s32 D_80046750;
extern s32 gSfxMsgQueue;
extern s32 D_80047E00;
extern void *D_80047FC0;
extern SeqpConfig gSeqpConfig;
extern SndpConfig gSndpConfig;
extern SynConfig gSynConfig;
extern BankFile *D_8004810C;
extern BankFile *D_80048110;
extern s32 D_80048120;
extern Heap gAudioHeap;
extern u32 D_80048278;
extern s32 D_8004827C;
extern void *D_80048280[2];
extern void *D_80048290[3];
extern u8 D_800482A0[];
extern u8 *D_8007B1B0;
extern s32 sfxFadeState;
extern f32 sfxFadeLevel;
extern DMABuffer gDmaBuffers[];
extern s32 D_80089FE8;
extern s32 audioNodeListInit();
extern volatile SndRequest sndRequest;

/**
 * Initialise the audio system
 */
void audioSystemInit(void) {
    s32 i;
    f32 fsize;

    debugPrintf(gAudioHeapSizeFmtText, 0x32F00);
    osCreateMesgQueue(&gSfxMsgQueue, &D_80047E00, 0x10);
    osCreateMesgQueue(&audioMsgQueue, &D_80046750, 0xC8);
    D_8007B1B0 = (u8 *) ((u32) D_800482A0 & ~0xF);
    alHeapInit(&gAudioHeap, D_8007B1B0, 0x32F00);
    gSynConfig.outputRate = osAiSetFrequency(0x5622);
    fsize = (f32) gSynConfig.outputRate * 0.016666668f;
    D_80048278 = (s32) fsize;
    if ((f32) D_80048278 < fsize) {
        D_80048278++;
    }
    if (D_80048278 & 0xF) {
        D_80048278 = (D_80048278 & ~0xF) + 0x10;
    }
    D_8004827C = D_80048278 - 0x10;
    D_80048280[0] = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0x2EE0);
    D_80048280[1] = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0x2EE0);
    D_80048290[0] = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0xFA0);
    D_80048290[1] = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0xFA0);
    D_80048290[2] = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0xFA0);
    D_80046720 = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0x6D60);
    D_80046724 = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0x4E20);
    D_80046728 = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0x2EE0);
    upkLoadEntry(0x11, D_80046720, &D_80040140, &D_80089FE8);
    upkLoadEntry(0x12, D_80046724, &D_80040140, &D_80089FE8);
    func_8000DAB0();
    gSynConfig.maxVVoices = 0x20;
    gSynConfig.maxPVoices = 0x20;
    gSynConfig.maxUpdates = 0x100;
    gSynConfig.dmaproc = audioNodeListInit;
    gSynConfig.fxType = 0;
    gSynConfig.heap = &gAudioHeap;
    gSynConfig.params = 0;
    alInit(&D_80048120, &gSynConfig);
    gSeqpConfig.maxVoices = 0x10;
    gSeqpConfig.maxEvents = 0x100;
    gSeqpConfig.maxChannels = 0x10;
    gSeqpConfig.heap = &gAudioHeap;
    gSeqpConfig.initOsc = 0;
    gSeqpConfig.updateOsc = 0;
    gSeqpConfig.stopOsc = 0;
    alCSPNew(D_800233D4, &gSeqpConfig);
    D_80048110 = D_80046724;
    alBnkfNew(D_80048110, D_80040198);
    D_800233DC = D_80048110->bankArray[0];
    alSeqpSetBank(D_800233D4, D_800233DC);
    for (i = 0; i < 0x10; i++) {
        cspPostChannelEvent(D_800233D4, i, 0x10 - i);
    }
    gDmaBuffers[0].node.prev = 0;
    gDmaBuffers[0].node.next = 0;
    for (i = 0; i < 0x63; i++) {
        alLink(&gDmaBuffers[i + 1], &gDmaBuffers[i]);
        gDmaBuffers[i].ptr = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0x200);
    }
    gDmaBuffers[i].ptr = alHeapDBAlloc(0, 0, &gAudioHeap, 1, 0x200);
    gSndpConfig.maxSounds = 0x10;
    gSndpConfig.maxEvents = 0x100;
    gSndpConfig.heap = &gAudioHeap;
    alSndpNew(D_800233D0, &gSndpConfig);
    D_8004810C = D_80046720;
    alBnkfNew(D_8004810C, D_80040110);
    D_800233D8 = D_8004810C->bankArray[0];
    D_80047FC0 = D_800233D8->instArray[0];
    for (i = 0; i < 0x10; i++) {
        gSfxSlots[i].active = 0;
    }
    gAudioFrameBusy = 0;
    sfxFadeState = 0;
    sndRequest.m0 = 0;
    sndRequest.m4 = 0;
    sndRequest.m8 = 0x100;
    sndRequest.mC = -1;
    sndRequest.m10 = 5;
    sfxFadeLevel = 1.0f;
    stackRegionAdd(D_80046720, 0x6D60, 4);
    stackRegionAdd(D_80046724, 0x4E20, 4);
}


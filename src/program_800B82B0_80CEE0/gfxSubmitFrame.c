#include "decompdecomp_sync_76d675dfdf6e6fcff5e0.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
typedef struct { u32 type; u32 flags; void *ucode_boot; u32 ucode_boot_size; void *ucode; u32 ucode_size; void *ucode_data; u32 ucode_data_size; void *dram_stack; u32 dram_stack_size; void *output_buff; void *output_buff_size; void *data_ptr; u32 data_size; void *yield_data_ptr; u32 yield_data_size; } GfxTask;
typedef struct { u8 type; u8 pad[3]; void *fb; void *mq; GfxTask *task; s32 pad10; } GfxMsg;
void func_8000DAB0(void);
s32 osSendMesg(void *, void *, s32);
extern u8 D_80002F40[];
extern u8 sRspUcodeDataStart[];
extern u8 data_80003010[];
extern u8 D_80004440[];
extern u8 D_800220F0[];
extern u8 D_800228F0[];
extern s32 gUpkLoadBusy;
extern char *pfsErrorMsg;
extern Gfx_ *D_8004011C;
extern Gfx_ *D_80040120;
extern s32 D_80046568;
extern u8 D_8008ED66;
extern char D_800C4760[];
extern s16 gMatrixBufferIndex;
extern GfxTask gFrameBufferRecords[];
extern GfxMsg D_80177780[];
extern u8 gFrameSyncMesgQueue[];
extern u8 D_801777CF[];
extern u8 D_80177C0F[];
extern Gfx_ gFrameDisplayListBuffers[][0x800];
extern u8 gCrashFramebuffer[][0x25800];

void gfxSubmitFrame(void) {
    s32 n;
    s32 i;

    { Gfx_ *g = D_8004011C++; g->w0 = 0xE9000000; g->w1 = 0; }
    { Gfx_ *g = D_8004011C++; g->w0 = 0xB8000000; g->w1 = 0; }
    n = ((u32) D_8004011C - (u32) D_80040120) >> 3;
    if (gUpkLoadBusy < n) {
        gUpkLoadBusy = n;
    }
    if (gUpkLoadBusy >= 0x800) {
        pfsErrorMsg = D_800C4760;
        __builtin_mips_debug_break_1_1();
    }
    gFrameBufferRecords[gMatrixBufferIndex].dram_stack = (void *) (((u32) D_801777CF >> 4) << 4);
    gFrameBufferRecords[gMatrixBufferIndex].ucode_boot = D_80002F40;
    gFrameBufferRecords[gMatrixBufferIndex].ucode_boot_size = (u32) data_80003010 - (u32) D_80002F40;
    if (D_8008ED66 == 0x12) {
        gFrameBufferRecords[gMatrixBufferIndex].ucode = D_80004440;
        gFrameBufferRecords[gMatrixBufferIndex].ucode_data = D_800228F0;
    } else {
        gFrameBufferRecords[gMatrixBufferIndex].ucode = sRspUcodeDataStart;
        gFrameBufferRecords[gMatrixBufferIndex].ucode_data = D_800220F0;
    }
    gFrameBufferRecords[(i = gMatrixBufferIndex)].data_ptr = gFrameDisplayListBuffers[i];
    gFrameBufferRecords[i].data_size = (u32) D_8004011C - (u32) D_80040120;
    gFrameBufferRecords[i].yield_data_ptr = (void *) (((u32) D_80177C0F >> 4) << 4);
    gFrameBufferRecords[i].yield_data_size = 0xC00;
    D_80177780[i].type = 8;
    D_80177780[i].fb = gCrashFramebuffer[i];
    D_80177780[i].task = &gFrameBufferRecords[i];
    D_80177780[gMatrixBufferIndex].mq = gFrameSyncMesgQueue;
    func_8000DAB0();
    osSendMesg(&D_80046568, &D_80177780[gMatrixBufferIndex], 0);
}


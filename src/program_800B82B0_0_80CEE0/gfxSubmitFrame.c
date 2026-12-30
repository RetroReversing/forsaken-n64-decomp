#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_1() __asm__ volatile("break 1025" : : : "memory")
#endif
#include "common_local_source_382252089955.h"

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
extern Gfx_ *gDisplayListPtr;
extern Gfx_ *gDisplayListHead;
extern s32 gGfxMsgQueue;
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

// Ends the frame's display list: appends the end-of-frame commands, fills in the
// RSP task record for the current matrix buffer, and queues it for the graphics thread.
void gfxSubmitFrame(void) {
    s32 usedCmds;
    s32 bufIdx;

    { Gfx_ *cmd = gDisplayListPtr++; cmd->w0 = 0xE9000000; cmd->w1 = 0; }
    { Gfx_ *cmd = gDisplayListPtr++; cmd->w0 = 0xB8000000; cmd->w1 = 0; }
    usedCmds = ((u32) gDisplayListPtr - (u32) gDisplayListHead) >> 3;
    if (gUpkLoadBusy < usedCmds) {
        gUpkLoadBusy = usedCmds;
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
    gFrameBufferRecords[(bufIdx = gMatrixBufferIndex)].data_ptr = gFrameDisplayListBuffers[bufIdx];
    gFrameBufferRecords[bufIdx].data_size = (u32) gDisplayListPtr - (u32) gDisplayListHead;
    gFrameBufferRecords[bufIdx].yield_data_ptr = (void *) (((u32) D_80177C0F >> 4) << 4);
    gFrameBufferRecords[bufIdx].yield_data_size = 0xC00;
    D_80177780[bufIdx].type = 8;
    D_80177780[bufIdx].fb = gCrashFramebuffer[bufIdx];
    D_80177780[bufIdx].task = &gFrameBufferRecords[bufIdx];
    D_80177780[gMatrixBufferIndex].mq = gFrameSyncMesgQueue;
    func_8000DAB0();
    osSendMesg(&gGfxMsgQueue, &D_80177780[gMatrixBufferIndex], 0);
}

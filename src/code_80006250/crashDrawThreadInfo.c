#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    u64 at, v0, v1, a0, a1, a2, a3;
    u64 t0, t1, t2, t3, t4, t5, t6, t7;
    u64 s0, s1, s2, s3, s4, s5, s6, s7;
    u64 t8, t9, gp, sp, s8, ra;
    u64 lo, hi;
    u32 sr, pc, cause, badvaddr, rcp;
    u32 fpcsr;
} CrashContext;

typedef struct {
    void *next;
    s32 priority;
    void *queue;
    void *tlnext;
    u16 state;
    u16 flags;
    s32 id;
    s32 fp;
    s32 pad;
    CrashContext context;
} CrashThread;

typedef struct Rec {
    u32 mask;
    u32 value;
    char *name;
} Rec;

s32 sprintf(char *buf, const char *fmt, ...);
s32 crashDrawString(s32 x, s16 y, char *text);
s32 upkFormatLabel(char *buf, u32 id, char *prefix, Rec *nameTable);
s32 piReadWord(s32 devAddr, u32 *data);
s32 checkStackSlot(s32 arg0);

extern u32 D_80000314;
extern char gCrashHandlerThreadFormatText[];
extern char gCrashHandlerCauseLabelText[];
extern char gCrashHandlerDateFormatText[];
extern char gCrashHandlerHwVersionFormatText[];
extern char gCrashHandlerRcpVersionFormatText[];
extern char gCrashHandlerRcpVersion2FormatText[];
extern char gCrashHandlerIoVersionFormatText[];
extern char gCrashHandlerRacVersionFormatText[];
extern char gCrashHandlerRdpVersionFormatText[];
extern char gCrashHandlerRspVersionFormatText[];
extern char D_80000CE8[];
extern char gCrashHandlerStringFormatText[];
extern char gCrashHandlerFpcsrFormatText[];
extern char gCrashHandlerRaFormatText[];
extern char gCrashHandlerSrFormatText[];
extern char gCrashHandlerAtFormatText[];
extern char gCrashHandlerV0FormatText[];
extern char gCrashHandlerV1FormatText[];
extern char gCrashHandlerA0FormatText[];
extern char gCrashHandlerA1FormatText[];
extern char gCrashHandlerA2FormatText[];
extern char gCrashHandlerA3FormatText[];
extern char gCrashHandlerT0FormatText[];
extern char gCrashHandlerT1FormatText[];
extern char gCrashHandlerT2FormatText[];
extern char gCrashHandlerT3FormatText[];
extern char gCrashHandlerT4FormatText[];
extern char gCrashHandlerT5FormatText[];
extern char gCrashHandlerT6FormatText[];
extern char gCrashHandlerT7FormatText[];
extern char gCrashHandlerS0FormatText[];
extern char gCrashHandlerS1FormatText[];
extern char gCrashHandlerS2FormatText[];
extern char gCrashHandlerS3FormatText[];
extern char gCrashHandlerS4FormatText[];
extern char gCrashHandlerS5FormatText[];
extern char gCrashHandlerS6FormatText[];
extern char gCrashHandlerS7FormatText[];
extern char gCrashHandlerS8FormatText[];
extern char gCrashHandlerT9FormatText[];
extern char gCrashHandlerGPFormatText[];
extern char D_80000E5C[];
extern char D_80000E68[];
extern char D_80000E74[];
extern char D_80000E88[];
extern u8 D_80002F30[];
extern char *pfsErrorMsg;
extern char *D_800236B8[];
extern Rec D_800236D8[];

/* Crash screen page for one thread: draws the thread header, cause, date, hardware and chip versions, and the register dump (or the PFS error line when one is set). */ void crashDrawThreadInfo(CrashThread *thread) {
    char buf[256];
    char buf2[256];
    u32 pif;
    s32 hwVersion;
    CrashContext *ctx;
    s32 x;
    s32 cause;
    u32 rcpVersionWord;

    ctx = &thread->context;
    sprintf(buf, gCrashHandlerThreadFormatText, ctx->pc, ctx->badvaddr, D_800236B8[thread->id], thread->id);
    x = crashDrawString(0x1E, 0x28, buf);
    cause = upkFormatLabel(buf, ctx->cause, gCrashHandlerCauseLabelText, D_800236D8);
    sprintf(buf, gCrashHandlerDateFormatText, buf, D_80002F30[0], D_80002F30[1], D_80002F30[2]);
    crashDrawString(0x1E, 0x3C, buf);
    piReadWord(0xC, &pif);
    hwVersion = (pif >> 8) & 0xFFFF;
    rcpVersionWord = *(u32 *)0xA4300004;
    sprintf(buf, gCrashHandlerHwVersionFormatText, hwVersion / 10, hwVersion % 10, ((u8 *)&pif)[3]);
    if (rcpVersionWord == 0x01010101) {
        sprintf(buf, gCrashHandlerRcpVersionFormatText, buf);
    } else if (rcpVersionWord == 0x02020102) {
        sprintf(buf, gCrashHandlerRcpVersion2FormatText, buf);
    } else {
        sprintf(buf, gCrashHandlerIoVersionFormatText, buf, rcpVersionWord & 0xFF);
        sprintf(buf, gCrashHandlerRacVersionFormatText, buf, (rcpVersionWord >> 8) & 0xFF);
        sprintf(buf, gCrashHandlerRdpVersionFormatText, buf, (rcpVersionWord >> 16) & 0xFF);
        sprintf(buf, gCrashHandlerRspVersionFormatText, buf, rcpVersionWord >> 24);
    }
    sprintf(buf, D_80000CE8, buf, D_80000314);
    crashDrawString(0x1E, 0x50, buf);
    if (pfsErrorMsg != NULL) {
        sprintf(buf, gCrashHandlerStringFormatText, pfsErrorMsg);
        crashDrawString(0x1E, 0x64, buf);
        return;
    }
    if (cause == 0x3C) {
        sprintf(buf, gCrashHandlerFpcsrFormatText, ctx->fpcsr);
        crashDrawString(0x1E, 0x64, buf);
        sprintf(buf, gCrashHandlerRaFormatText, ctx->ra);
        crashDrawString(0x64, 0x64, buf);
        sprintf(buf, gCrashHandlerSrFormatText, ctx->sr);
        crashDrawString(0xAA, 0x64, buf);
    } else {
        sprintf(buf, gCrashHandlerAtFormatText, ctx->at & 0xFFFFFFFF);
        crashDrawString(0x1E, 0x64, buf);
        sprintf(buf, gCrashHandlerV0FormatText, ctx->v0 & 0xFFFFFFFF);
        crashDrawString(0x64, 0x64, buf);
        sprintf(buf, gCrashHandlerV1FormatText, ctx->v1 & 0xFFFFFFFF);
        crashDrawString(0xAA, 0x64, buf);
        sprintf(buf, gCrashHandlerA0FormatText, ctx->a0 & 0xFFFFFFFF);
        crashDrawString(0x1E, 0x6E, buf);
        sprintf(buf, gCrashHandlerA1FormatText, ctx->a1 & 0xFFFFFFFF);
        crashDrawString(0x64, 0x6E, buf);
        sprintf(buf, gCrashHandlerA2FormatText, ctx->a2 & 0xFFFFFFFF);
        crashDrawString(0xAA, 0x6E, buf);
        sprintf(buf, gCrashHandlerA3FormatText, ctx->a3 & 0xFFFFFFFF);
        crashDrawString(0x1E, 0x78, buf);
        sprintf(buf, gCrashHandlerT0FormatText, ctx->t0 & 0xFFFFFFFF);
        crashDrawString(0x64, 0x78, buf);
        sprintf(buf, gCrashHandlerT1FormatText, ctx->t1 & 0xFFFFFFFF);
        crashDrawString(0xAA, 0x78, buf);
        sprintf(buf, gCrashHandlerT2FormatText, ctx->t2 & 0xFFFFFFFF);
        crashDrawString(0x1E, 0x82, buf);
        sprintf(buf, gCrashHandlerT3FormatText, ctx->t3 & 0xFFFFFFFF);
        crashDrawString(0x64, 0x82, buf);
        sprintf(buf, gCrashHandlerT4FormatText, ctx->t4 & 0xFFFFFFFF);
        crashDrawString(0xAA, 0x82, buf);
        sprintf(buf, gCrashHandlerT5FormatText, ctx->t5 & 0xFFFFFFFF);
        crashDrawString(0x1E, 0x8C, buf);
        sprintf(buf, gCrashHandlerT6FormatText, ctx->t6 & 0xFFFFFFFF);
        crashDrawString(0x64, 0x8C, buf);
        sprintf(buf, gCrashHandlerT7FormatText, ctx->t7 & 0xFFFFFFFF);
        crashDrawString(0xAA, 0x8C, buf);
        sprintf(buf, gCrashHandlerS0FormatText, ctx->s0 & 0xFFFFFFFF);
        crashDrawString(0x1E, 0x96, buf);
        sprintf(buf, gCrashHandlerS1FormatText, ctx->s1 & 0xFFFFFFFF);
        crashDrawString(0x64, 0x96, buf);
        sprintf(buf, gCrashHandlerS2FormatText, ctx->s2 & 0xFFFFFFFF);
        crashDrawString(0xAA, 0x96, buf);
        sprintf(buf, gCrashHandlerS3FormatText, ctx->s3 & 0xFFFFFFFF);
        crashDrawString(0x1E, 0xA0, buf);
        sprintf(buf, gCrashHandlerS4FormatText, ctx->s4 & 0xFFFFFFFF);
        crashDrawString(0x64, 0xA0, buf);
        sprintf(buf, gCrashHandlerS5FormatText, ctx->s5 & 0xFFFFFFFF);
        crashDrawString(0xAA, 0xA0, buf);
        sprintf(buf, gCrashHandlerS6FormatText, ctx->s6 & 0xFFFFFFFF);
        crashDrawString(0x1E, 0xAA, buf);
        sprintf(buf, gCrashHandlerS7FormatText, ctx->s7 & 0xFFFFFFFF);
        crashDrawString(0x64, 0xAA, buf);
        sprintf(buf, gCrashHandlerS8FormatText, ctx->s8 & 0xFFFFFFFF);
        crashDrawString(0xAA, 0xAA, buf);
        sprintf(buf, gCrashHandlerT9FormatText, ctx->t9 & 0xFFFFFFFF);
        crashDrawString(0x1E, 0xB4, buf);
        sprintf(buf, gCrashHandlerGPFormatText, ctx->gp & 0xFFFFFFFF);
        crashDrawString(0x64, 0xB4, buf);
        sprintf(buf, D_80000E5C, ctx->sp & 0xFFFFFFFF);
        crashDrawString(0xAA, 0xB4, buf);
        sprintf(buf, gCrashHandlerS8FormatText, ctx->s8 & 0xFFFFFFFF);
        crashDrawString(0x1E, 0xBE, buf);
        sprintf(buf, D_80000E68, ctx->ra & 0xFFFFFFFF);
        crashDrawString(0x64, 0xBE, buf);
        sprintf(buf, gCrashHandlerSrFormatText, ctx->sr);
        crashDrawString(0xAA, 0xBE, buf);
    }
    if (checkStackSlot(thread->id) != 0) {
        sprintf(buf2, D_80000E74);
    } else {
        sprintf(buf2, D_80000E88);
    }
    crashDrawString(x, 0x28, buf2);
}


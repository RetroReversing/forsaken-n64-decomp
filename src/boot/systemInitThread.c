#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
void osSetThreadPri(void *, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
void osViBlack(s32); /* matched callee */
void osViSetMode(void *); /* matched callee */
void osViSetSpecialFeatures(u32); /* matched callee */
void osViSetYScale(f32); /* matched callee */
void osViSwapBuffer(s32); /* matched callee */
s32 assetTableInit();
s32 startIoThread();
s32 osCreatePiManager();
s32 osCreateThread();
s32 osCreateViManager();
extern s32 osTvType;
extern f32 gFloatConstOne;
extern char D_80028EB0[];
extern char D_80029770[];
extern char D_8003BED0[];
extern char D_8003C080[];
extern char D_8003C0A0[];
extern char D_800400C0[];
extern s32 gCrashFramebuffer;
extern s32 gCrashFramebufferB;
extern s32 D_803DA800;
extern s32 gameMainLoop;

/* Boot thread: clears the work RAM buffers, sets up the VI and PI managers and the video mode, then starts the game thread at priority 2 and parks. */ void systemInitThread(void) {
    s32 *var_a0_2;
    char *var_a0;
    char *var_a1;
    char *var_a2;
    s32 var_v1;

    startIoThread();
    assetTableInit();
    osCreateViManager(0xFE);
    osViBlack(1);
    var_a2 = &gCrashFramebuffer;
    var_a1 = &gCrashFramebufferB;
    var_a0 = &D_803DA800;
    /*__repair_loop_weight*/do { var_v1 = 0; } while (0);
    do {
        *(s32 *)var_a0 = 0;
        do { var_a0 += 4; } while (0);
        *(s32 *)var_a1 = 0;
        do { var_a1 += 4; } while (0);
        *(s32 *)var_a2 = 0;
        do { var_v1 += 1; } while (0);
        do { var_a2 += 4; } while (0);
    } while (var_v1 <= 0x12BFF);
    osViSwapBuffer((s32) &gCrashFramebuffer);
    if (osTvType == 1) {
        var_a0_2 = D_80028EB0;
    
    osViSetMode(var_a0_2);} else {
        var_a0_2 = D_80029770;
    
    osViSetMode(var_a0_2);}
    osViSetYScale(1.0f);
    osViSetSpecialFeatures(0x42U);
    osCreatePiManager(0x96, D_8003C0A0, D_8003C080, 8);
    osCreateThread(D_8003BED0, 2, &gameMainLoop, 0, D_800400C0, 0xA);
    osStartThread(D_8003BED0);
    osSetThreadPri(NULL, 0);
loop_8:
    goto loop_8;
}


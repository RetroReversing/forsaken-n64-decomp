#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void osViSetSpecialFeatures();
void osViBlack();
s32 func_80002E80();
s32 memBlockPoolInit();
s32 func_800CA024();
s32 sceneMenuLoop();
s32 frameBuffersInit();
extern s16 gPhase;
extern u16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern s8 gPlayerFrags;
extern u8 gPhaseSequenceIndex;
extern s8 gSlotCountdownEnabled;
extern s32 phaseState;
extern s8 D_8004013C;
typedef struct { u16 id; u16 phase; } PhaseRec;
extern PhaseRec gPhaseSequence[];
extern char gCrashFramebuffer[];
extern char gCrashFramebufferB[];
extern char D_803DA800[];

/* Resets the frame's memory and display state, then either steps through the phase sequence (for the intro and mission flow) or runs the menu, and clears the three frame buffers. */ void func_800C4780(void) {
    memBlockPoolInit();
    osViBlack(1);
    frameBuffersInit();
    osViBlack(0);
    osViSetSpecialFeatures(0x42U);
    if (!(gPhaseFlags & 0x2000) && gPhase == 1 && D_8004013C >= 0 && gPlayerFrags == gPhase) {
        if (gPhaseSequenceIndex == 4) {
            if (phaseState == 7) {
                gPhaseFlags |= 0x10000;
                gMenuSlotIndex = 0x1D;
                phaseState = 0;
                func_800CA024();
                if (phaseState == 0) {
                    sceneMenuLoop();
                }
            } else {
                gPhaseFlags |= 0x10000;
                phaseState = 3;
            }
        } else {
            gMenuSlotIndex = gPhaseSequence[gPhaseSequenceIndex++].phase;
        }
    } else {
        func_800CA024();
        if (phaseState == 0) {
            sceneMenuLoop();
        }
    }
    func_80002E80(gCrashFramebuffer, 0, 0x25800);
    func_80002E80(gCrashFramebufferB, 0, 0x25800);
    func_80002E80(D_803DA800, 0, 0x25800);
    gSlotCountdownEnabled = 0;
}

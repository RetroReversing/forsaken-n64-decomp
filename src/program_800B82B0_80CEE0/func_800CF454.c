#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s32 phase; s32 *values; s32 count; f32 time; } MissionEntry;
typedef struct { u8 pad0[0x24]; char *lines[5]; u8 pad38[0x10]; char slots[1]; } MissionText;
typedef struct { s16 unk0; s16 a; s16 b; s16 c; } SceneSteps;
s32 sprintf();
s32 recordStoreSlotWords();
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern f32 gMissionTimeLimit;
extern s32 gLanguageIndex;
extern s16 gSceneStepStride;
extern MissionEntry gMissionEntryTable[][5];
extern MissionText D_800E3B44;
extern char *gMissionLabelPrefixes[];
extern char *gMissionNameTable[][5];
extern s32 gSelectedMissionIndex;
extern SceneSteps gSceneStepTable;

/* Finds the mission entry for the current menu slot in the selected language, then stores its label, slot words, time limit and scene step offsets. */ void func_800CF454(void) {
    s32 missionIndex;
    s32 stepBase;

    for (missionIndex = 0; missionIndex < 8; missionIndex++) {
        if (gMissionEntryTable[missionIndex][gLanguageIndex].phase == gMenuSlotIndex) {
            gSelectedMissionIndex = missionIndex;
            sprintf(D_800E3B44.lines[gLanguageIndex], "%s%s", gMissionLabelPrefixes[gLanguageIndex], gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
            recordStoreSlotWords(gMissionEntryTable[missionIndex][gLanguageIndex].values, D_800E3B44.slots, gMissionEntryTable[missionIndex][gLanguageIndex].count);
            gPhaseFlags |= 0x800;
            gMissionTimeLimit = gMissionEntryTable[missionIndex][gLanguageIndex].time;
            gMenuSlotIndex = gMissionEntryTable[missionIndex][gLanguageIndex].phase;
            stepBase = gSceneStepStride * missionIndex;
            gSceneStepTable.a = stepBase & 0xF;
            gSceneStepTable.b = (stepBase + 1) & 0xF;
            gSceneStepTable.c = (stepBase + 2) & 0xF;
            break;
        }
    }
}


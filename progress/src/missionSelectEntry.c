typedef struct { s32 phase; s32 *values; s32 count; f32 time; } MissionEntry;
typedef struct { u8 pad0[0x24]; char *lines[5]; u8 pad38[0x10]; char slots[1]; } MissionText;
typedef struct { s16 unk0; s16 a; s16 b; s16 c; } SceneSteps;
s32 sprintf();
s32 recordStoreSlotWords();
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern f32 gMissionTimeLimit;
extern s32 gLanguageIndex;
extern s16 D_8004010E;
extern MissionEntry gMissionEntryTable[][5];
extern MissionText D_800E3B44;
extern char *D_800E3D04[];
extern char *gMissionNameTable[][5];
extern s32 D_80176320;
extern SceneSteps gSceneStepTable;

void missionSelectEntry(void) {
    s32 i;
    s32 n;

    for (i = 0; i < 8; i++) {
        if (gMissionEntryTable[i][gLanguageIndex].phase == gMenuSlotIndex) {
            D_80176320 = i;
            sprintf(D_800E3B44.lines[gLanguageIndex], "%s%s", D_800E3D04[gLanguageIndex], gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
            recordStoreSlotWords(gMissionEntryTable[i][gLanguageIndex].values, D_800E3B44.slots, gMissionEntryTable[i][gLanguageIndex].count);
            gPhaseFlags |= 0x800;
            gMissionTimeLimit = gMissionEntryTable[i][gLanguageIndex].time;
            gMenuSlotIndex = gMissionEntryTable[i][gLanguageIndex].phase;
            n = D_8004010E * i;
            gSceneStepTable.a = n & 0xF;
            gSceneStepTable.b = (n + 1) & 0xF;
            gSceneStepTable.c = (n + 2) & 0xF;
            break;
        }
    }
}

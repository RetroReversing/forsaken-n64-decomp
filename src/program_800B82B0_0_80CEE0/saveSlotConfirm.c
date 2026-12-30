#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 p[0x28]; s32 f[8]; } Tb;
typedef struct { u8 p0[4]; s32 f4; u16 f8; u8 fA[4]; u8 fE[0x29]; u8 f37; } Rec;
extern char gSaveStatusMenu[];
extern Tb gSaveSlotTable;
extern u16 gSceneFlags;
extern s16 gActiveSlotIndex;
extern s32 gNextMenu;
extern s32 gCurrentSceneData;
extern char gPakRequestBuf[];
extern Rec gSaveRecords[];
extern s8 gSaveFileTagStr;
extern s32 gCurrentRecordIndex;
extern s32 gCurrentDataSet;
extern s32 gSavedSceneDataPtr;
s32 sfxStart(s32, s32, f32);
s32 pfsRequest();
s32 textCodeToAscii();
s32 pakWriteSaveFile();

/* Confirms the selected save slot: a save slot flagged 0x8000 writes the save file to the controller pak, and one flagged 0x4000 loads the saved scene data. */ void saveSlotConfirm(void) {
    s32 slotFlags;
    s32 pakResult;

    if (!(gSceneFlags & 8)) {
        gNextMenu = gCurrentDataSet;
        slotFlags = gSaveSlotTable.f[gActiveSlotIndex];
        if (slotFlags & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gSceneFlags |= 0xA;
            pakResult = pfsRequest(0x11, gPakRequestBuf, gSaveRecords[gCurrentRecordIndex].f8, gSaveRecords[gCurrentRecordIndex].f4, gSaveRecords[gCurrentRecordIndex].fE, gSaveRecords[gCurrentRecordIndex].fA, 0, 0, 0);
            if (gSaveRecords[gCurrentRecordIndex].f37 != 0) {
                gSaveFileTagStr = textCodeToAscii(gSaveRecords[gCurrentRecordIndex].fA[0]);
            }
            if (pakResult != 0) {
                gNextMenu = (s32) gSaveStatusMenu;
                return;
            }
            pakWriteSaveFile();
            return;
        }
        if (slotFlags & 0x4000) {
            sfxStart(0x2E, 0, 1.0f);
            gSceneFlags |= 0x6A;
            gCurrentSceneData = gSavedSceneDataPtr;
        }
    }
}


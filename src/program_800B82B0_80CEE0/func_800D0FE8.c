#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 p[0x28]; s32 f[8]; } Tb;
typedef struct { u8 p0[4]; s32 f4; u16 f8; u8 fA[4]; u8 fE[0x29]; u8 f37; } Rec;
extern char gSaveStatusMenuRecord[];
extern Tb gSaveSlotTable;
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 gActiveDataPtr;
extern s32 gCurrentSceneDataPtr;
extern char gPakRequestBuf[];
extern Rec gSaveRecords[];
extern s8 gSaveFileTagStr;
extern s32 gCurrentRecordIndex;
extern s32 gCurrentDataSet;
extern s32 gSavedSceneDataPtr;
s32 sfxStart(s32, s32, f32);
s32 pfsRequest();
s32 textCodeToAscii();
s32 func_800CFB54();

void func_800D0FE8(void) {
    s32 flags;
    s32 r;

    if (!(gSceneStateFlags & 8)) {
        gActiveDataPtr = gCurrentDataSet;
        flags = gSaveSlotTable.f[gActiveSlotIndex];
        if (flags & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gSceneStateFlags |= 0xA;
            r = pfsRequest(0x11, gPakRequestBuf, gSaveRecords[gCurrentRecordIndex].f8, gSaveRecords[gCurrentRecordIndex].f4, gSaveRecords[gCurrentRecordIndex].fE, gSaveRecords[gCurrentRecordIndex].fA, 0, 0, 0);
            if (gSaveRecords[gCurrentRecordIndex].f37 != 0) {
                gSaveFileTagStr = textCodeToAscii(gSaveRecords[gCurrentRecordIndex].fA[0]);
            }
            if (r != 0) {
                gActiveDataPtr = (s32) gSaveStatusMenuRecord;
                return;
            }
            func_800CFB54();
            return;
        }
        if (flags & 0x4000) {
            sfxStart(0x2E, 0, 1.0f);
            gSceneStateFlags |= 0x6A;
            gCurrentSceneDataPtr = gSavedSceneDataPtr;
        }
    }
}


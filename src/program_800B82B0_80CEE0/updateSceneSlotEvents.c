#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sfxStart(s32, s32, f32);
s32 pfsRequest();
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 gActiveDataPtr;
extern char gPakRequestBuf[];
extern char gSaveRecords[];
extern s32 gCurrentRecordIndex;
extern s32 gCurrentDataSet;

/* Per-frame scene slot events: unless the scene is paused, latches the current data set and plays the sound tied to the active slot's event flags (0x8000 plays a record-based effect, 0x4000 a second sound). */ void updateSceneSlotEvents(void) {
    char *sceneSlotTable;
    char *recordTable;
    char *recordFieldE;
    char *recordFieldA;
    s32 slotFlags;
    s32 dataSet;
    char *record;
    s32 recordOffset;

    if (!(gSceneStateFlags & 8)) {
        dataSet = gCurrentDataSet;
        sceneSlotTable = gSaveSlotTable;
        slotFlags = *(s32 *)(sceneSlotTable + 0x28 + gActiveSlotIndex * 4);
        gActiveDataPtr = dataSet;
        if (slotFlags & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gSceneStateFlags |= 0xA;
            recordTable = gSaveRecords;
            recordOffset = gCurrentRecordIndex * 0x38;
            record = recordTable + recordOffset;
            recordFieldE = recordTable + 0xE;
            recordFieldA = recordTable + 0xA;
            pfsRequest(0x11, gPakRequestBuf, *(u16 *)(record + 8), *(s32 *)(record + 4), recordFieldE + recordOffset, recordFieldA + recordOffset, 0, 0, 0);
            return;
        }
        if (slotFlags & 0x4000) {
            sfxStart(0x2E, 0, 1.0f);
            gSceneStateFlags |= 0xA;
        }
    }
}

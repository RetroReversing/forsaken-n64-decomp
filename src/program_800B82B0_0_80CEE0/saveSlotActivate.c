#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 sfxStart(s32, s32, f32);
extern char gSceneDefaultData[];
extern char gDefaultDataSet[];
typedef struct { u8 p[0x28]; s32 f[8]; } Tb; extern Tb gSaveSlotTable;
extern u16 gSceneFlags;
extern s16 gActiveSlotIndex;
extern s32 gNextMenu;
extern s32 *gCurrentSceneData;
extern s32 gCurrentDataSet;
extern s32 *gSavedSceneDataPtr;

/* Activates the selected save slot unless a scene flag blocks it: a slot flagged 0x8000 returns to the current data set; 0x4000 loads the default scene data for the default set or the saved scene otherwise. */ void saveSlotActivate(void) {
    s32 slotFlags;
    

    if (!(gSceneFlags & 8)) {
        slotFlags = gSaveSlotTable.f[gActiveSlotIndex];
        if (slotFlags & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gNextMenu = gCurrentDataSet;
            gSceneFlags |= 0xA;
            return;
        }
        if (slotFlags & 0x4000) {
            sfxStart(0x2E, 0, 1.0f);
            gSceneFlags |= 0xE;
            if (gCurrentDataSet == (s32) gDefaultDataSet) {
                gSceneFlags |= 0x60;
                gCurrentSceneData = (s32 *) gSceneDefaultData;
            } else {
                gSceneFlags |= 0x20;
                gCurrentSceneData = gSavedSceneDataPtr;
            }
        }
    }
}


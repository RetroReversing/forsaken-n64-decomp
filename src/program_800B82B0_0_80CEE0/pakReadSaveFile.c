#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 pfsRequest(s32, void *, u8, s32, s32, s32, u8 *, s32, s32);
extern u8 gOptionsRowSavedValues;
extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern s32 gLanguageIndex;
extern f32 D_800220BC;
extern f32 D_800220C0;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern u8 gMenuSlotStates;
extern s16 gSceneStepStride;
extern s32 D_8004013C;
extern s16 gSceneStepTable;
extern u16 gMenuCol;
extern u16 gMenuRow;
extern s16 gSceneStepRemaining;
extern s32 gSceneMenuRecord;
extern s32 D_800E4494;
extern u16 gSceneFlags;
extern s32 *gNextMenu;
extern s32 gPakRequestBuf;
typedef struct { u8 pad0[0x20]; u8 name[0x15]; u8 pakFile; u8 status; u8 m37; } SaveRec;
extern SaveRec gSaveRecords[];
extern s32 gCurrentRecordIndex;

typedef struct { u8 b[4]; } Bytes4;

/* Reads the save for gCurrentRecordIndex from the controller pak into a 256-byte
 * buffer, checks the byte-sum checksum at 0x48 and the 0xC0D0FACE magic at 0x44,
 * then restores the saved game state. Points gNextMenu at the record menu on
 * success or the error menu on failure. */
void pakReadSaveFile(void) {
    u8 saveBuf[0x100];
    s32 checksum;
    s32 status;
    s32 i;
    u8 *src;

    status = pfsRequest(0xF, &gPakRequestBuf, gSaveRecords[gCurrentRecordIndex].pakFile, 0, 0, 0x100, saveBuf, 0, 0);
    if (status == 0) {
        src = saveBuf;
        checksum = 0;
        for (i = 0x47; i >= 0; i--) {
            checksum += *src++;
        }
        if (checksum == *(s32 *)(saveBuf + 0x48)) {
            if (*(s32 *)(saveBuf + 0x44) != (s32)0xC0D0FACE) {
                status = 1;
            } else {
                for (i = 0; i < 0x1E; i++) {
                    (&gMenuSlotStates)[i] = saveBuf[i];
                }
                for (i = 0; i < 4; i++) {
                    (&gOptionsRowSavedValues)[i] = saveBuf[0x1E + i];
                }
                *(Bytes4 *)&D_8004013C = *(Bytes4 *)(saveBuf + 0x24);
                gPhase = 1;
                gSceneStepRemaining = 0;
                gSceneStepStride = 0;
                gSceneStepTable = saveBuf[0x22];
                gMenuSlotIndex = saveBuf[0x23];
                D_800220C0 = *(f32 *)(saveBuf + 0x28);
                D_800220BC = *(f32 *)(saveBuf + 0x2C);
                gSfxVolumeLevel = *(f32 *)(saveBuf + 0x30);
                sndMasterLevel = *(f32 *)(saveBuf + 0x34);
                gMenuCol = *(u16 *)(saveBuf + 0x38);
                gMenuRow = *(u16 *)(saveBuf + 0x3A);
                gPhaseFlags = *(s32 *)(saveBuf + 0x3C);
                gLanguageIndex = *(s32 *)(saveBuf + 0x40);
                gPhaseFlags = (gPhaseFlags & ~0x13BF) | 0x40;
            }
        } else {
            status = 1;
        }
    }
    if (status != 0) {
        gNextMenu = &D_800E4494;
    } else {
        gNextMenu = &gSceneMenuRecord;
    }
    gSceneFlags |= 0xA;
}


#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct SaveRecord {
    s32 size;           /* 0x00 */
    s32 code;           /* 0x04 */
    u16 tag;            /* 0x08 */
    u8 ext;             /* 0x0A */
    u8 pad0B[0x15];     /* 0x0B */
    char name[0x15];    /* 0x20 */
    s8 index;           /* 0x35 */
    u8 status;          /* 0x36 */
    u8 match;           /* 0x37 */
} SaveRecord;

extern SaveRecord gSaveRecords[16];
extern u8 gSaveFileTagStr[4];
extern s32 gPakRequestBuf;
extern s32 gStorageFreeSpace;
extern s32 gSaveFileCount;
extern s32 gSaveFileSizeTotal;
extern s32 gMatchingSaveFileCount;
extern char D_800B8A84[];

s32 pfsRequest(s32, void *, s32, void *, s32, s32, s32, s32, s32);
u8 pakFormatNoteName(SaveRecord *, char *);
s32 sprintf(char *, const char *, ...);
void debugPrintf(const char *, ...);
s32 textCodeToAscii(s32);

/* Scans the 16 controller pak slots into gSaveRecords: marks each slot as this game's save, another game's, or empty, totals the save sizes, and counts this game's saves. Then picks the first tag letter that no save uses yet. Returns the first pak error code, or 0. */
s32 func_800C56B8(void) {
    s32 i;
    s32 j;
    s32 ret;

    gSaveFileCount = 0;
    gSaveFileSizeTotal = 0;
    for (i = 0; i < 16; i++) {
        ret = pfsRequest(0x12, &gPakRequestBuf, i, &gSaveRecords[i], 0, 0, 0, 0, 0);
        if (ret == 0) {
            if (pakFormatNoteName(&gSaveRecords[i], gSaveRecords[i].name)) {
                sprintf(gSaveRecords[i].name, "OTHER-GAME");
            }
            gSaveFileSizeTotal += gSaveRecords[i].size;
            gSaveRecords[i].index = i;
            gSaveFileCount++;
        } else if (ret == 5) {
            sprintf(gSaveRecords[i].name, "EMPTY");
        } else {
            return ret;
        }
        gSaveRecords[i].status = ret;
        debugPrintf(D_800B8A84, gSaveRecords[i].name);
        gSaveRecords[i].match = 0;
    }
    ret = pfsRequest(0x13, &gPakRequestBuf, (s32)&gStorageFreeSpace, NULL, 0, 0, 0, 0, 0);
    if (ret != 0) {
        return ret;
    }
    gMatchingSaveFileCount = 0;
    for (i = 0; i < 16; i++) {
        if (gSaveRecords[i].status != 5 && gSaveRecords[i].code == 0x4E464F45 && gSaveRecords[i].tag == 0x3531) {
            gMatchingSaveFileCount++;
            gSaveRecords[i].match = 1;
        }
    }
    gSaveFileTagStr[0] = 'A';
    gSaveFileTagStr[1] = gSaveFileTagStr[2] = gSaveFileTagStr[3] = 0;
    for (gSaveFileTagStr[0] = 'A'; gSaveFileTagStr[0] < 0x5B; gSaveFileTagStr[0]++) {
        for (j = 0; j < 16; j++) {
            if (gSaveRecords[j].status != 5 && gSaveRecords[j].code == 0x4E464F45 && gSaveRecords[j].tag == 0x3531
                && (u8)textCodeToAscii(gSaveRecords[j].ext) == gSaveFileTagStr[0]) {
                break;
            }
        }
        if (j == 16) {
            break;
        }
    }
    return 0;
}


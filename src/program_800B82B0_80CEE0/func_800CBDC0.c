#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 pad0[3]; u8 status; } PadStatus;
typedef struct { s32 id; char *text[5]; char pad18[0x1C]; } PlayerLabel;

extern s8 gAvailablePadIndices[];
extern char *gAvailablePadText;
extern PlayerLabel gPlayerCountLabels[];
extern PadStatus gSaveSlotTable[];
extern s8 gPlayerSelectAvailableCount;

/* Collects the controller slots that are connected (status != 8) into
 * gAvailablePadIndices, then rebuilds the "N PLAYERS M CPU" labels for 2-4
 * players in each language, where M is the number of CPU players left over,
 * and the list of connected pad numbers shown in gAvailablePadText. */
void func_800CBDC0(void) {
    s8 i;
    s8 cpuCount;
    char *out;

    gPlayerSelectAvailableCount = 0;
    for (i = 0; i < 4; i++) {
        if (gSaveSlotTable[i].status != 8) {
            gAvailablePadIndices[gPlayerSelectAvailableCount] = i;
            gPlayerSelectAvailableCount++;
        }
    }
    for (i = 2; i < 5; i++) {
        cpuCount = i - gPlayerSelectAvailableCount;
        if (cpuCount < 0) {
            cpuCount = 0;
        }
        sprintf(gPlayerCountLabels[i - 2].text[0], "%d PLAYERS %d CPU", i, cpuCount);
        sprintf(gPlayerCountLabels[i - 2].text[1], "%d JOUEURS %d ORD", i, cpuCount);
        sprintf(gPlayerCountLabels[i - 2].text[2], "%d SPIELER %d CPU", i, cpuCount);
        sprintf(gPlayerCountLabels[i - 2].text[3], "%d JUGADORES %d CPU", i, cpuCount);
        sprintf(gPlayerCountLabels[i - 2].text[4], "%d GIOCATORI %d CPU", i, cpuCount);
    }
    out = gAvailablePadText;
    for (i = 0; i < gPlayerSelectAvailableCount; i++) {
        *out++ = gAvailablePadIndices[i] + 0x31;
        *out++ = ' ';
    }
    *out = 0;
}


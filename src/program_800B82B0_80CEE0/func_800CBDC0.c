#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 pad0[3]; u8 status; } PadStatus;
typedef struct { s32 id; char *text[5]; char pad18[0x1C]; } PlayerLabel;

extern s8 D_8002208C[];
extern char *D_800DD1C0;
extern PlayerLabel D_800DD1E4[];
extern PadStatus gSaveSlotTable[];
extern s8 gPlayerSelectAvailableCount;

void func_800CBDC0(void) {
    s8 i;
    s8 n;
    char *p;

    gPlayerSelectAvailableCount = 0;
    for (i = 0; i < 4; i++) {
        if (gSaveSlotTable[i].status != 8) {
            D_8002208C[gPlayerSelectAvailableCount] = i;
            gPlayerSelectAvailableCount++;
        }
    }
    for (i = 2; i < 5; i++) {
        n = i - gPlayerSelectAvailableCount;
        if (n < 0) {
            n = 0;
        }
        sprintf(D_800DD1E4[i - 2].text[0], "%d PLAYERS %d CPU", i, n);
        sprintf(D_800DD1E4[i - 2].text[1], "%d JOUEURS %d ORD", i, n);
        sprintf(D_800DD1E4[i - 2].text[2], "%d SPIELER %d CPU", i, n);
        sprintf(D_800DD1E4[i - 2].text[3], "%d JUGADORES %d CPU", i, n);
        sprintf(D_800DD1E4[i - 2].text[4], "%d GIOCATORI %d CPU", i, n);
    }
    p = D_800DD1C0;
    for (i = 0; i < gPlayerSelectAvailableCount; i++) {
        *p++ = D_8002208C[i] + 0x31;
        *p++ = ' ';
    }
    *p = 0;
}


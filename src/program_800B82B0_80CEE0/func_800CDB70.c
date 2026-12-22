#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s32 text[5]; s32 pad[4]; } Row;
typedef struct { u16 m0[7]; u16 count; } Menu;
s32 sprintf();
void sortIndexByKeyDesc(u8 *order);
void sortIndicesByKey(u8 *order);
extern s16 gPhase;
extern s8 gPlayerFrags[];
extern f32 gSortKeys[];
extern s16 gSceneStepStride;
extern s16 gSceneStepRemaining;
extern Row gMatchResultRows[];
extern Menu gMatchResultsMenuRecord;
typedef struct { u8 b[4]; } Order;
extern Order D_800B9E08;
extern char s_PLAYER_d_GOT_d_frags_800B9E0C[];
extern char s_JOUEUR_d_d_TUES_800B9E24[];
extern char D_800B9E38[];
extern char s_JUGADOR_d_OBTUVO_d_BAJAS_800B9E54[];
extern char s_GIOCATORE_d_HA_UCCISO_d_800B9E70[];
extern char s_PLAYER_d_TIME_d_02d_800B9E94[];
extern char s_JOUEUR_d_TPS_d_02d_800B9EAC[];
extern char s_SPIELER_d_ZEIT_d_02d_800B9EC4[];
extern char s_TIEMPO_JUGADOR_d_d_02d_800B9EDC[];
extern char s_GIOCATORE_d_TEMPO_d_02d_800B9EF8[];

/* Fills the match results rows, sorted by player: frag counts in mode 4, otherwise elapsed time as min:sec. */
void func_800CDB70(void) {
    Order order = D_800B9E08;
    s32 i;
    s32 n;
    s32 min;
    s32 sec;

    if (gPhase == 4) {
        i = 0;
        sortIndicesByKey(order.b);
        for (; i <= gSceneStepStride + gSceneStepRemaining; i++) {
            sprintf(gMatchResultRows[i + 1].text[0], s_PLAYER_d_GOT_d_frags_800B9E0C, order.b[i] + 1, gPlayerFrags[order.b[i]]);
            sprintf(gMatchResultRows[i + 1].text[1], s_JOUEUR_d_d_TUES_800B9E24, order.b[i] + 1, gPlayerFrags[order.b[i]]);
            sprintf(gMatchResultRows[i + 1].text[2], D_800B9E38, order.b[i] + 1, gPlayerFrags[order.b[i]]);
            sprintf(gMatchResultRows[i + 1].text[3], s_JUGADOR_d_OBTUVO_d_BAJAS_800B9E54, order.b[i] + 1, gPlayerFrags[order.b[i]]);
            sprintf(gMatchResultRows[i + 1].text[4], s_GIOCATORE_d_HA_UCCISO_d_800B9E70, order.b[i] + 1, gPlayerFrags[order.b[i]]);
        }
    } else {
        i = 0;
        sortIndexByKeyDesc(order.b);
        for (; i <= gSceneStepStride + gSceneStepRemaining; i++) {
            sec = gSortKeys[order.b[i]] * 0.016666668f;
            sec %= 60;
            min = gSortKeys[order.b[i]] * 0.00027777778f;
            min %= 60;
            sprintf(gMatchResultRows[i + 1].text[0], s_PLAYER_d_TIME_d_02d_800B9E94, order.b[i] + 1, min, sec);
            sprintf(gMatchResultRows[i + 1].text[1], s_JOUEUR_d_TPS_d_02d_800B9EAC, order.b[i] + 1, min, sec);
            sprintf(gMatchResultRows[i + 1].text[2], s_SPIELER_d_ZEIT_d_02d_800B9EC4, order.b[i] + 1, min, sec);
            sprintf(gMatchResultRows[i + 1].text[3], s_TIEMPO_JUGADOR_d_d_02d_800B9EDC, order.b[i] + 1, min, sec);
            sprintf(gMatchResultRows[i + 1].text[4], s_GIOCATORE_d_TEMPO_d_02d_800B9EF8, order.b[i] + 1, min, sec);
        }
    }
    n = gMatchResultsMenuRecord.count - 3;
    gMatchResultsMenuRecord.count = n + (gSceneStepStride + gSceneStepRemaining);
}

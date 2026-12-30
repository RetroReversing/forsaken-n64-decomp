#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    s32 state;
    s32 vol;
    u16 step;
    u16 pad;
    s32 idx;
    s32 req;
} SeqState;
extern volatile SeqState sndRequest;
extern char gUpdateMidiBadSongText[];
extern s32 D_800233D4;
extern s32 D_800233E0;
extern f32 sndMasterLevel;
extern u8 sndMasterLevelDirty;
extern char *pfsErrorMsg;
extern s32 D_80046728;
extern s32 D_80040140[];
extern u8 D_80089FE8[];
void upkReadEntry(s32 index, s32 dest, s32 *table, s32 flags);
void func_8000DAB0(void);
s32 osRecvMesg(void *, void *, s32);
void alCSeqNew(s32, s32);
s32 sndSeqpIsPlaying(s32);
void alSeqpPlay(s32);
void alSeqpSetSeq(s32, s32);
void alSeqpSetVol(s32, s16);
void alSeqpStop(s32);

/* Music request state machine, run once a frame. State 0 waits for a song request and starts loading it; 5 waits for the load and starts the sequence; 2 fades the volume up, 3 fades it down and stops, 4 waits for the sequence to finish. Master volume changes are applied while playing. */
void musicRequestUpdate(void) {
    s32 masterVol;

    switch (sndRequest.state) {
    case 0:
        if (sndRequest.req != -1) {
            sndRequest.idx = sndRequest.req;
            sndRequest.state = 5;
            sndRequest.req = -1;
            if (sndRequest.idx < 0 || sndRequest.idx >= 8) {
                pfsErrorMsg = gUpdateMidiBadSongText;
                *(s32 *)0 = -1;
            }
            func_8000DAB0();
            upkReadEntry(sndRequest.idx + 0x13, D_80046728, D_80040140, (s32)D_80089FE8);
        }
        break;
    case 5:
        if (osRecvMesg(D_80089FE8, 0, 0) != -1) {
            func_8000DAB0();
            alCSeqNew(D_800233E0, D_80046728);
            alSeqpSetSeq(D_800233D4, D_800233E0);
            alSeqpPlay(D_800233D4);
            sndRequest.state = 2;
        }
        break;
    case 2:
        sndRequest.vol += (s16)sndRequest.step;
        if (sndRequest.vol >= 0x7FFF) {
            sndRequest.vol = 0x7FFF;
            sndRequest.state = 1;
        }
        alSeqpSetVol(D_800233D4, (s32)(sndRequest.vol * sndMasterLevel));
        break;
    case 3:
        sndRequest.vol -= (s16)sndRequest.step;
        if (sndRequest.vol <= 0) {
            sndRequest.vol = 0;
            sndRequest.state = 4;
            alSeqpStop(D_800233D4);
        }
        alSeqpSetVol(D_800233D4, (s32)(sndRequest.vol * sndMasterLevel));
        break;
    case 4:
        if (sndSeqpIsPlaying(D_800233D4) == 0) {
            sndRequest.state = 0;
        }
        break;
    }
    if (sndMasterLevelDirty && sndRequest.state == 1) {
        masterVol = sndRequest.vol * sndMasterLevel;
        if (masterVol > 0x7FFF) {
            masterVol = 0x7FFF;
        }
        alSeqpSetVol(D_800233D4, masterVol);
        sndMasterLevelDirty = 0;
    }
}


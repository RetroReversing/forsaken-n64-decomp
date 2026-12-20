struct SeqState {
    volatile u32 state;
    s32 vol;
    u16 step;
    u16 pad;
    s32 idx;
    s32 req;
};
extern struct SeqState sndRequest;
extern char gUpdateMidiBadSongText[];
extern s32 D_800233D4;
extern s32 D_800233E0;
extern f32 sndMasterLevel;
extern u8 sndMasterLevelDirty;
extern s32 *pfsErrorMsg;
extern s32 D_80046728;
extern char D_80089FE8[];
s32 upkReadEntry();
s32 func_8000DAB0();
s32 osRecvMesg();
s32 alCSeqNew();
s32 sndSeqpIsPlaying();
s32 alSeqpPlay();
s32 alSeqpSetSeq();
s32 alSeqpSetVol();
s32 alSeqpStop();

void func_80007494(void) {
    s32 once_0;
    s32 var_a1;
    f32 *var_v0;

    switch (sndRequest.state) {
    case 0:
        if (sndRequest.req != -1) {
            sndRequest.state = 5; sndRequest.idx = sndRequest.req;
            sndRequest.req = -1;
            if (sndRequest.idx < 0) {
                pfsErrorMsg = (s32 *)gUpdateMidiBadSongText;
                *(s32 *)NULL = -1;
            } else if (sndRequest.idx >= 8) {
                pfsErrorMsg = (s32 *)gUpdateMidiBadSongText;
                *(s32 *)NULL = -1;
            }
            func_8000DAB0(-1, &sndRequest.state);
            { const s32 *D_80046728_ptr = &D_80046728; upkReadEntry(sndRequest.idx + 0x13, *D_80046728_ptr); }
        }
join_0:
        break;
    case 5:
        if (osRecvMesg(D_80089FE8, 0, 0) != -1) {
            func_8000DAB0();
            alCSeqNew(D_800233E0, D_80046728);
            alSeqpSetSeq(D_800233D4, D_800233E0);
            sndRequest.state = 2;
            alSeqpPlay(D_800233D4);
        }
        break;
    case 2:
        sndRequest.vol = sndRequest.step + sndRequest.vol;
        if (sndRequest.vol >= 0x7FFF) {
            sndRequest.vol = 0x7FFF;
            sndRequest.state = 1;
            var_v0 = (f32 *)0x80020000;
        } else {
            var_v0 = &sndMasterLevel;
        }
        alSeqpSetVol(D_800233D4, (s16)((s32)((f32)sndRequest.vol * *var_v0)));
        break;
    case 3:
        do { sndRequest.vol = sndRequest.vol - sndRequest.step; } while (0);
        if (sndRequest.vol <= 0) {
            sndRequest.vol = 0;
            sndRequest.state = 4;
            alSeqpStop(D_800233D4);
        }
        alSeqpSetVol(D_800233D4, (s16)((s32)((f32)sndRequest.vol * sndMasterLevel)));
        break;
    case 4:
        if (sndSeqpIsPlaying(D_800233D4) == 0) {
            sndRequest.state = 0;
        }
        break;
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    }
    if (sndMasterLevelDirty != 0 && sndRequest.state == 1) {
        var_a1 = (s32)((f32)sndRequest.vol * sndMasterLevel);
        if (var_a1 > 0x7FFF) {
            var_a1 = 0x7FFF;
        }
        alSeqpSetVol(D_800233D4, (s16)var_a1);
        sndMasterLevelDirty = 0;
    }
}

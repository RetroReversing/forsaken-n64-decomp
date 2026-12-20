struct SeqState {
    volatile u32 state;
    s32 vol;
    u16 step;
    u16 pad;
    s32 idx;
    s32 req;
};
extern struct SeqState D_8007B9A0;
extern char gUpdateMidiBadSongText[];
extern s32 D_800233D4;
extern s32 D_800233E0;
extern f32 D_800233FC;
extern u8 D_80023400;
extern s32 *pfsErrorMsg;
extern s32 D_80046728;
extern char D_80089FE8[];
s32 func_80009FE0();
s32 func_8000DAB0();
s32 osRecvMesg();
s32 alCSeqNew();
s32 func_80010360();
s32 alSeqpPlay();
s32 alSeqpSetSeq();
s32 alSeqpSetVol();
s32 alSeqpStop();

void func_80007494(void) {
    s32 once_0;
    s32 var_a1;
    f32 *var_v0;

    switch (D_8007B9A0.state) {
    case 0:
        if (D_8007B9A0.req != -1) {
            D_8007B9A0.state = 5; D_8007B9A0.idx = D_8007B9A0.req;
            D_8007B9A0.req = -1;
            if (D_8007B9A0.idx < 0) {
                pfsErrorMsg = (s32 *)gUpdateMidiBadSongText;
                *(s32 *)NULL = -1;
            } else if (D_8007B9A0.idx >= 8) {
                pfsErrorMsg = (s32 *)gUpdateMidiBadSongText;
                *(s32 *)NULL = -1;
            }
            func_8000DAB0(-1, &D_8007B9A0.state);
            { const s32 *D_80046728_ptr = &D_80046728; func_80009FE0(D_8007B9A0.idx + 0x13, *D_80046728_ptr); }
        }
join_0:
        break;
    case 5:
        if (osRecvMesg(D_80089FE8, 0, 0) != -1) {
            func_8000DAB0();
            alCSeqNew(D_800233E0, D_80046728);
            alSeqpSetSeq(D_800233D4, D_800233E0);
            D_8007B9A0.state = 2;
            alSeqpPlay(D_800233D4);
        }
        break;
    case 2:
        D_8007B9A0.vol = D_8007B9A0.step + D_8007B9A0.vol;
        if (D_8007B9A0.vol >= 0x7FFF) {
            D_8007B9A0.vol = 0x7FFF;
            D_8007B9A0.state = 1;
            var_v0 = (f32 *)0x80020000;
        } else {
            var_v0 = &D_800233FC;
        }
        alSeqpSetVol(D_800233D4, (s16)((s32)((f32)D_8007B9A0.vol * *var_v0)));
        break;
    case 3:
        do { D_8007B9A0.vol = D_8007B9A0.vol - D_8007B9A0.step; } while (0);
        if (D_8007B9A0.vol <= 0) {
            D_8007B9A0.vol = 0;
            D_8007B9A0.state = 4;
            alSeqpStop(D_800233D4);
        }
        alSeqpSetVol(D_800233D4, (s16)((s32)((f32)D_8007B9A0.vol * D_800233FC)));
        break;
    case 4:
        if (func_80010360(D_800233D4) == 0) {
            D_8007B9A0.state = 0;
        }
        break;
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    }
    if (D_80023400 != 0 && D_8007B9A0.state == 1) {
        var_a1 = (s32)((f32)D_8007B9A0.vol * D_800233FC);
        if (var_a1 > 0x7FFF) {
            var_a1 = 0x7FFF;
        }
        alSeqpSetVol(D_800233D4, (s16)var_a1);
        D_80023400 = 0;
    }
}

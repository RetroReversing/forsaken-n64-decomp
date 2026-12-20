extern void sndSetMasterLevel(f32 arg0);
extern void sndPostRequest(s32 arg0, s32 arg1);
extern f32 sndSavedLevel;
extern volatile s32 sndRequest;

void func_80008314(void) {
    sndPostRequest(-1, 0x200);
    while (sndRequest != 0) {}
    sndSetMasterLevel(sndSavedLevel);
}

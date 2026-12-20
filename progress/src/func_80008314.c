extern void func_800073D8(f32 arg0);
extern void sndPostRequest(s32 arg0, s32 arg1);
extern f32 D_8007B99C;
extern volatile s32 sndRequest;

void func_80008314(void) {
    sndPostRequest(-1, 0x200);
    while (sndRequest != 0) {}
    func_800073D8(D_8007B99C);
}

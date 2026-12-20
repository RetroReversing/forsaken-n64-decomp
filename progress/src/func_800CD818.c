extern s16 gPhase;
extern s16 gPhaseIndex;
extern s32 gPhaseFlags;
extern f32 D_800B99EC;
extern f32 D_800B99F0;
extern u8 gEntryEnabledFlags[];
extern u8 D_800DD5C0[];
extern u8 D_800DD5D4[];
extern u8 D_800DD5E8[];
extern void *D_800DD6C0;
extern void *D_800DD6F4;
extern s32 *D_800DD75C;
s16 func_800CBFC8(s16 a);
s32 func_800CD5B0(void);

void func_800CD818(void) {
    switch (gPhase) {
    case 4:
    default:
        D_800DD75C = (s32 *) D_800DD5C0;
        break;
    case 5:
        D_800DD75C = (s32 *) D_800DD5D4;
        break;
    case 6:
        D_800DD75C = (s32 *) D_800DD5E8;
        break;
    }
    if (gEntryEnabledFlags[gPhaseIndex] == 0) {
        gPhaseIndex = func_800CBFC8(gPhaseIndex);
    }
    if (gPhaseFlags & 0x400) {
        ((f32 *) D_800DD6C0)[1] = 1.0f;
    } else {
        ((s32 *) D_800DD6C0)[1] = 0;
    }
    if (gPhaseFlags & 0x800) {
        ((f32 *) D_800DD6F4)[1] = 1.0f;
    } else {
        ((s32 *) D_800DD6F4)[1] = 0;
    }
    func_800CD5B0();
}

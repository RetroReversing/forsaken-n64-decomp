s32 sfxStart(s32 a, s32 b, f32 c);
s16 menuPrevEnabledEntry(s16 a);
s16 menuNextEnabledEntry(s16 a);
void func_800CD5B0(void);
extern s16 gPhaseIndex;
extern s16 D_800DD79A;
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;

void menuPollCursorInput(void) {
    char *base;
    s32 *p;
    s16 r;

    if (!(gSceneStateFlags & 8)) {
        if (D_800DD79A == 0) {
            base = gSaveSlotTable;
            p = (s32 *)(base + (gActiveSlotIndex << 2));
            if (p[10] & 0x200) {
                r = menuPrevEnabledEntry(gPhaseIndex);
                gPhaseIndex = r;
                sfxStart(0x3E, 0, 1.0f);
            } else if (p[10] & 0x100) {
                r = menuNextEnabledEntry(gPhaseIndex);
                gPhaseIndex = r;
                sfxStart(0x3E, 0, 1.0f);
            }
        }
        func_800CD5B0();
    }
}

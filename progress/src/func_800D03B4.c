extern s16 *gCurrentMenuPtr;
extern char gSaveRecords[];
extern s32 gMenuMode;
extern s32 gMenuSavedCursor;

void func_800D03B4(void) {
    s32 i;
    u8 *p;
    s16 *q;
    s16 *t;
    s32 v;

    i = 0;
    p = (u8 *)gSaveRecords;
    t = gCurrentMenuPtr;
    gMenuMode = 0;
    q = t;
    v = q[3];
    gMenuSavedCursor = v;
    for (; i < 16; i++, p += 0x38) {
        if (p[0x36] != 0) {
            q[3] = i + 3;
            break;
        }
    }
    if (i == 16) {
        gCurrentMenuPtr[3] = 3;
    }
}

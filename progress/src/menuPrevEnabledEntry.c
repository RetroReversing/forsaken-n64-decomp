extern char gEntryEnabledFlags[];
extern void *gCurrentMenuPtr;
extern s32 gMenuMode;
extern s32 gMenuSavedCursor;

typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec_func_800D0388_D_800E545C;

s32 menuPrevEnabledEntry(s32 arg0) {
    s32 i = arg0;
    do {
        i--;
        if (i < 0) {
            i = 0x95;
        }
    } while (gEntryEnabledFlags[i] == 0);
    return i;
}

u32 menuNextEnabledEntry(u32 arg0) {
    u32 i = arg0;
    do {
        i++;
        if (i >= 0x96U) {
            i = 0;
        }
    } while (gEntryEnabledFlags[i] == 0);
    return i;
}

void func_800D0388(void) {
    s16 t;
    gMenuMode = 1;
    t = ((Rec_func_800D0388_D_800E545C *) gCurrentMenuPtr)->m6;
    ((Rec_func_800D0388_D_800E545C *) gCurrentMenuPtr)->m6 = 2;
    gMenuSavedCursor = (s32) t;
}

/* adapted from similar verified C in func_800D0424 (matched), with its names changed by decompdecomp */
typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec;

extern void *gCurrentMenuPtr;
extern s32 gMenuMode;
extern s32 gMenuSavedCursor;

void func_800D0388(void) {
    s32 *a = &gMenuMode;
    Rec *p = (Rec *)gCurrentMenuPtr;
    s32 t;

    *a = 1;
    t = p->m6;
    p->m6 = 2;
    gMenuSavedCursor = t;
}

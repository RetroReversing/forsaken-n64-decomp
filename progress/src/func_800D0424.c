typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec;

extern void *gCurrentMenuPtr;
extern s32 gMenuMode;
extern s32 gMenuSavedCursor;

void func_800D0424(void) {
    s32 *a = &gMenuMode;
    Rec *p = (Rec *)gCurrentMenuPtr;
    s32 t;

    *a = 2;
    t = p->m6;
    p->m6 = 3;
    gMenuSavedCursor = t;
}

void *osSetEventMesg(s32, void *, void *);
s32 osRecvMesg(void *, void *, s32);
s32 osViSwapBuffer(void *);
s32 osViBlack(s32);
s32 osInvalDCache(void *, s32);
s32 osInvalICache(void *, s32);
void func_80008C4C(s32);
void func_800095B8(void);
void func_800097D0(s32, s32, void *);
s32 func_8000F480(void);
extern s32 D_80000318;
extern char gCrashHandlerTitleText[];
extern void *D_800236B0;
extern s32 D_8007F980;
extern s32 D_8007F984;
extern char D_80081B40[];
extern char D_8038F800[];

void func_80008B58(void) {
    s32 sp10;
    s32 temp_v0;

    osSetEventMesg(0xC, D_80081B40, (void *)0x10);
    D_800236B0 = D_8038F800;
    D_8007F984 = 0;
    for (;;) {
        osRecvMesg(D_80081B40, &sp10, 1);
        func_800095B8();
        osViSwapBuffer(D_800236B0);
        osViBlack(0);
        func_800097D0(0x1E, 0x14, gCrashHandlerTitleText);
        temp_v0 = func_8000F480();
        D_8007F980 = temp_v0;
        if (temp_v0 != 0) {
            func_80008C4C(temp_v0);
        }
        osInvalDCache((void *)0x80000000, D_80000318);
        osInvalICache((void *)0x80000000, D_80000318);
    }
}

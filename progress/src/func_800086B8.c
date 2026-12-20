s32 func_800085B0(s32);
s32 sprintf(char *, char *, ...);
extern char gStacksErrorFmt[];
extern s32 D_80023688[];
extern char *pfsErrorMsg;

void func_800086B8(s32 arg0) {
    char buf[256];
    s32 i;
    s32 r;

    if (arg0 == 8) {
        for (i = 0; i < 0xA; i++) {
            r = func_800085B0(i);
            if (r != 0) {
                sprintf(buf, gStacksErrorFmt, D_80023688[i], r);
                pfsErrorMsg = buf;
                *(s32 *)0 = -1;
            }
        }
        return;
    }
    r = func_800085B0(arg0);
    if (r != 0) {
        sprintf(buf, gStacksErrorFmt, D_80023688[arg0], r);
        pfsErrorMsg = buf;
        *(s32 *)0 = -1;
    }
}

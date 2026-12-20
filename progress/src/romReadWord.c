s32 osGetTime(void);
void piReadWord(s32, s32 *);
extern char D_80000F58[];
extern char *pfsErrorMsg;

s32 romReadWord(s32 arg0) {
    s32 sp10;
    s32 sp14;

    do { sp14 = 1; sp10 = 0; } while (0);
    if (arg0 & 3) {
do {
        pfsErrorMsg = D_80000F58;
        *(s32 *)0 = -1;
} while (0);
}
    if ((u32)(arg0 + 0x60000000) <= 0x1FFFFFFFU) {
        while (sp10 != sp14) {
            piReadWord(arg0, &sp10);
            osGetTime();
            piReadWord(arg0, &sp14);
        }
        return sp10;
    }
    return *(s32 *)arg0;
}

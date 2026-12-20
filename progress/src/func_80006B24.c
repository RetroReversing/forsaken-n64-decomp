extern s32 gDpTaskNoTaskErrorText;
extern s32 D_800233B4;
extern s32 *pfsErrorMsg;
extern s32 D_800401F4;
extern s32 D_80137678;
s32 func_800063D0(void *);
void spTaskQueueAdvance(void);
void func_8000AD90(s32 *, s32);

void func_80006B24(u8 *arg0) {
    if (arg0 == NULL) {
        pfsErrorMsg = &gDpTaskNoTaskErrorText;
        *(s32 *)arg0 = -1;
    }
    D_800401F4 = 0;
    arg0[0] = arg0[0] & 0xFD;
    if (D_800233B4 != 0 && **(s32 ***)(arg0 + 0xC) == 1) {
        func_8000AD90(&D_80137678, 0);
    }
    if (func_800063D0(arg0) != 0) {
        spTaskQueueAdvance();
    }
}

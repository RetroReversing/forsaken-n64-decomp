extern s32 *pfsErrorMsg;
extern char D_800B8A48[];
extern u8 D_800DCD40[];

void func_800C5580(u8 *arg0, u8 *arg1) {
    s32 i;

    while (*arg0 != 0) {
        i = 0;
        while (1) {
            if (*arg0 == D_800DCD40[i]) {
                *arg1 = i;
                arg1++;
                break;
            }
            i++;
            if ((u32)i >= 0x41) {
                break;
            }
        }
        if (i == 0x41) {
            pfsErrorMsg = (s32 *)D_800B8A48;
            __builtin_mips_debug_break_1_1();
        }
        arg0++;
    }
    *arg1 = 0;
}

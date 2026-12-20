/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gGetFreeStackErrorMsg[];
extern s32 D_800234F8;
extern s32 *pfsErrorMsg;

s32 *func_800087B4(void) {
    char *var_v1;
    s32 var_a0;

    var_a0 = 0;
    var_v1 = &D_800234F8;
loop_1:
    if (*(s32 *)var_v1 != 0) {
        var_a0 += 1;
        var_v1 += 0x14;
        if (var_a0 >= 0x14) {
            pfsErrorMsg = gGetFreeStackErrorMsg;
            *(s32 *)NULL = -1;
            return (s32 *)-1;
        }
        goto loop_1;
    }
    return var_v1;
}

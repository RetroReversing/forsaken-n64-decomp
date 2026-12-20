/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osSendMesg();
extern s32 D_800287B4;
extern char pfsRequestQueue[];
extern char D_8008E718[];

void pfsPostRequest(s32 arg0) {
    s32 *temp_a1;
    s32 temp;

    temp = D_800287B4; temp += 1;
    temp_a1 = (D_800287B4 * 0x24) + D_8008E718;
    D_800287B4 = temp & 0x1F;
    *temp_a1 = arg0;
    osSendMesg(pfsRequestQueue, temp_a1, 1);
}

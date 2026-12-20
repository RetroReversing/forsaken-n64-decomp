/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80001154[];
extern s32 *pfsErrorMsg;
extern s32 D_80028A14;
extern char D_8008ED48[];

s32 func_8000BF40(u32 arg0) {
    u32 arg0_late;
    s32 temp_v0;
    s32 temp_a1;

    temp_a1 = 0;
    arg0_late = arg0;
    if (arg0 >= 4U) {
        pfsErrorMsg = D_80001154;
        *(s32 *)NULL = -1;
    }
    temp_a1 = *(u16 *)((arg0_late * 6) + D_8008ED48);
    { s32 *pg_; do { pg_ = &D_80028A14; } while (0);
    temp_v0 = D_80028A14;
    *pg_ = (s32) temp_a1; }
    return temp_a1 & ~temp_v0;
}

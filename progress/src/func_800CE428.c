/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 gMenuTransitionStep;
extern s32 gMenuTransitionTimer;

void func_800CE428(void) {
    gMenuTransitionStep += 1;
    gMenuTransitionTimer = 0xB4;
}

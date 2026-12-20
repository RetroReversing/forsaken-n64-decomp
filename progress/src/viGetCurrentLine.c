/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 viGetCurrentLine(void) {
    return *(volatile s32 *)0xA4400010;
}

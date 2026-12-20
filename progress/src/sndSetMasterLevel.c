/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 sndMasterLevel;
extern s8 D_80023400;

void sndSetMasterLevel(f32 arg0) {
    sndMasterLevel = arg0;
    D_80023400 = 1;
}

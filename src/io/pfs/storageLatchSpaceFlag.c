#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800220AD;
extern s32 gSaveFileCount;
extern s32 gStorageFreeSpace;

/* Sets the flag at 0x800220AD once storage has at least 256 bytes free, unless the state at gSaveFileCount is 0x10. The flag is never cleared here. */ void storageLatchSpaceFlag(void) {
    if ((D_800220AD == 0) && (gSaveFileCount != 0x10) && (((s32) gStorageFreeSpace / 256) != 0)) {
        D_800220AD = 1;
    }
}


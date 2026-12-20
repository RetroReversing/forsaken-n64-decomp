#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80008800();
s32 osCreateThread();
s32 osStartThread();
extern char D_8008C450[];
extern char D_8008E600[];
extern s32 func_8000B698;

void func_8000B540(void) {
    osCreateThread(D_8008C450, 6, &func_8000B698, 0, D_8008E600, 0x7D);
    osStartThread(D_8008C450);
    func_80008800(D_8008E600 - 0x2000, 6);
}

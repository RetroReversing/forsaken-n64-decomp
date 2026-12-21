#include "common_code_80006250.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes the RSP status register (SP_STATUS at 0xA4040010) to control the RSP. */ void __osSpSetStatus(s32 arg0) {
    *(volatile s32 *)0xA4040010 = arg0;
}

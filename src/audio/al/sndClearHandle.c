#include "common_code_80006250.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears the word at handle to 0, so the caller forgets a closed audio object. */ void sndClearHandle(s32 *handle) {
    *handle = 0;
}

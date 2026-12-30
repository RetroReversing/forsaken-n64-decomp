#include "decompdecomp_sync_a31192a122c9d402e0da.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes the FPU control/status register and returns its previous value. */ unsigned int osSetFpcCsr(unsigned int newCsr) { return __builtin_mips_exchange_fcsr(newCsr); }



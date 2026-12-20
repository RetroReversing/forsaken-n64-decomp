#include "decompdecomp_sync_c9f09d993db82169cbdb.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes the FPU control/status register and returns its previous value. */ unsigned int func_8000E9A0(unsigned int newCsr) { return __builtin_mips_exchange_fcsr(newCsr); }



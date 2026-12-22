#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK contRamReadCmds;

/* Decodes one controller's 6-byte RAM-pak response slot into status: the 2-bit error field goes to status->error, and when it is zero, the 16-bit id and the status byte are copied. */ void contRamDecodeSlot(s32 channel, void *status) {
    struct { u8 bytes[6]; } __repair_channel;
    u8 *slot;
    s32 i;
    u32 errorBits;

    slot = (u8 *)&contRamReadCmds;
    for (i = 0; i < channel; i++) {
        slot++;
    }
    __repair_channel = *(typeof(__repair_channel) *)slot;
    errorBits = (u32) (__repair_channel.bytes[1] & 0xC0) >> 4;
    M2C_FIELD(status, s8 *, 3) = (s8) errorBits;
    if (errorBits == 0) {
        M2C_FIELD(status, s16 *, 0) = (s16) (__repair_channel.bytes[3] | ((u8) __repair_channel.bytes[4] << 8));
        M2C_FIELD(status, u8 *, 2) = __repair_channel.bytes[5];
    }
}


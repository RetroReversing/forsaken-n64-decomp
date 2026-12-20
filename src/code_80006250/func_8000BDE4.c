#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK osSendMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
extern M2C_UNK pfsRequestQueue;
extern M2C_UNK pfsReplyQueue;

/* Sends a nine-word request to the pfs thread and waits for its reply, retrying up to ten times while the result is nonzero; returns the result code. */ s32 func_8000BDE4(s32 cmd, s32 data, s32 param2, s32 param3, s32 param4, s32 param5, s32 param6, s32 param7, s32 param8) {
    s32 request[9];
    s32 result;
    s32 attempt;

    attempt = 1;
    result = -1;
for (;;)
{
    if (result != 0) {
        request[1] = data;
        request[2] = param2;
        request[0] = cmd;
        request[4] = param4;
        request[5] = param5;
        request[6] = param6;
        request[7] = param7;
        request[8] = param8;
        request[3] = param3;
        osSendMesg(&pfsRequestQueue, request, 1);
        osRecvMesg(&pfsReplyQueue, &result, 1);
        attempt += 1;
        if (attempt >= 0xA) {

        } else {
            continue;
        }
    }
break;
}
    return result;
}


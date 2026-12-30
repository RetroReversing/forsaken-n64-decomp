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

s32 osSendMesg();
s32 osPfsAllocateFile();
s32 osPfsDeleteFile();
s32 osPfsReadWriteFile();
s32 osPfsFileState();
s32 osPfsFindFile();
s32 osPfsFreeBlocks();
s32 osPfsInitPak();
s32 osPfsRepairId();
extern char pfsUnknownMsgStr[];
extern s32 *pfsErrorMsg;
extern char gPfsRequestQueue[];
extern char pfsReplyQueue[];

/* Serves one controller pak request: arg0 holds the request type in its first word and the
   parameters after it. Runs the matching osPfs call, replies on pfsReplyQueue with its result,
   then clears the request type to mark it done. */
void pfsHandleRequest(void *arg0) {
    s32 reqType;
    s32 result;

    reqType = M2C_FIELD(arg0, s32 *, 0);
    result = -1;
    switch (reqType) {
    case 13:
        result = osPfsInitPak(gPfsRequestQueue, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
        break;
    case 14:
        result = osPfsFindFile(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0xA), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
        break;
    case 15:
        result = osPfsReadWriteFile(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, u8 *, 0xF), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
        break;
    case 16:
        result = osPfsAllocateFile(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0xA), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
        break;
    case 17:
        result = osPfsDeleteFile(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0xA), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
        break;
    case 18:
        result = osPfsFileState(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
        break;
    case 19:
        result = osPfsFreeBlocks(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
        break;
    case 20:
        result = osPfsRepairId(M2C_FIELD(arg0, s32 *, 4));
        break;
    default:
        pfsErrorMsg = (s32 *)pfsUnknownMsgStr;
        *(s32 *)NULL = -1;
        break;
    }
    osSendMesg(pfsReplyQueue, result, 1);
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

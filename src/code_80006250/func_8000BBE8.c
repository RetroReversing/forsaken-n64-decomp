#include "common_local_source_382252089438.h"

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
extern char D_80001018[];
extern s32 *D_800236B4;
extern char D_8008E600[];
extern char D_8008E670[];

void func_8000BBE8(void *arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    var_a1 = -1;
    switch (temp_v0) {
    case 13:
        var_a1 = osPfsInitPak(D_8008E600, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
        break;
    case 14:
        var_a1 = osPfsFindFile(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0xA), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
        break;
    case 15:
        var_a1 = osPfsReadWriteFile(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, u8 *, 0xF), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
        break;
    case 16:
        var_a1 = osPfsAllocateFile(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0xA), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
        break;
    case 17:
        var_a1 = osPfsDeleteFile(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0xA), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
        break;
    case 18:
        var_a1 = osPfsFileState(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
        break;
    case 19:
        var_a1 = osPfsFreeBlocks(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
        break;
    case 20:
        var_a1 = osPfsRepairId(M2C_FIELD(arg0, s32 *, 4));
        break;
    default:
        D_800236B4 = D_80001018;
        *(s32 *)NULL = -1;
        break;
    }
    osSendMesg(D_8008E670, var_a1, 1);
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

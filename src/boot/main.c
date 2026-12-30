#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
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

void threadStackBind(s32 *, s32); /* matched callee */
void initVoiceTables(void); /* matched callee */
void osStartThread(void *); /* matched callee */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, s32 *, s32); /* extern */
M2C_UNK osInitialize();                             /* extern */
extern s32 osResetType;
extern M2C_UNK gOptionsRowSavedValues;
extern f32 D_800220BC;
extern f32 D_800220C0;
extern void *D_800220C4;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern M2C_UNK D_80039D20;
extern u8 D_80039ED0[];
extern s32 D_8003C0C0;
extern M2C_UNK D_8008EE7F;
extern s32 D_800B4780;
extern M2C_UNK systemInitThread;

/* Entry point: initialises libultra, sets up the heap start and dev-boot header, then creates and starts the main thread with an 8 KB stack. */ void main(void) {
    osInitialize();
    D_800B4780 = (s32) &D_8008EE7F & ~0xFF;
    initVoiceTables();
    if ((osResetType == 1) && (M2C_FIELD(D_800220C4, s32 *, 0x14) == 0x0C0DFACE)) {
        M2C_FIELD(&gOptionsRowSavedValues, u8 *, 0) = (u8) M2C_FIELD(D_800220C4, u8 *, 0);
        M2C_FIELD(&gOptionsRowSavedValues, u8 *, 1) = (u8) M2C_FIELD(D_800220C4, u8 *, 1);
        M2C_FIELD(&gOptionsRowSavedValues, u8 *, 2) = (u8) M2C_FIELD(D_800220C4, u8 *, 2);
        M2C_FIELD(&gOptionsRowSavedValues, u8 *, 3) = (u8) M2C_FIELD(D_800220C4, u8 *, 3);
        D_800220BC = M2C_FIELD(D_800220C4, f32 *, 4);
        D_800220C0 = M2C_FIELD(D_800220C4, f32 *, 8);
        gSfxVolumeLevel = M2C_FIELD(D_800220C4, f32 *, 0xC);
        sndMasterLevel = M2C_FIELD(D_800220C4, f32 *, 0x10);
    } else {
        M2C_FIELD(D_800220C4, s32 *, 0x14) = 0;
    }
    threadStackBind(D_80039ED0, 1);
    threadStackBind(&D_8003C0C0, 2);
    osCreateThread(&D_80039D20, 1, &systemInitThread, 0, D_80039ED0 + 0x2000, 0xA);
    osStartThread(&D_80039D20);
loop_5:
    goto loop_5;
}


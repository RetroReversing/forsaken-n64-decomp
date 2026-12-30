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

void alLink(void *, void **); /* matched callee */
void alUnlink(void *); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
extern s32 sPendingDmaCount;
extern u32 audioFrameCounter;
extern M2C_UNK audioMsgQueue;

typedef struct {
    char pad0[0x4];
    void *m4;
    void *m8;
} Rec_func_800081BC_D_8007B990;
extern Rec_func_800081BC_D_8007B990 audioNodeList;
typedef struct {
    void *m0;
    s32 m4;
    char pad8[0x4];
    s32 mC;
} Rec_func_800081BC_var_s0_2;

/* Drains pending DMA completion messages, then moves nodes idle for more than two audio frames from the active list to the free list. */ void audioReclaimIdleVoices(void) {
    M2C_UNK msg;
    s32 i;
    void **next;
    void **node;

    i = 0;
    if (sPendingDmaCount > 0) {
        do {
            osRecvMesg(&audioMsgQueue, &msg, 0);
            i += 1;
        } while (i < sPendingDmaCount);
    }
    node = audioNodeList.m4;
    if (node != NULL) {
        do {
            next = (((Rec_func_800081BC_var_s0_2 *) node)->m0);
            if ((u32) ((((Rec_func_800081BC_var_s0_2 *) node)->mC) + 2) < (u32) audioFrameCounter) {
                if (audioNodeList.m4 == node) {
                    audioNodeList.m4 = next;
                }
                alUnlink(node);
                if (audioNodeList.m8 == NULL) {
                    audioNodeList.m8 = node;
                    (((Rec_func_800081BC_var_s0_2 *) node)->m0) = NULL;
                    (((Rec_func_800081BC_var_s0_2 *) node)->m4) = 0;
                    goto block_13;
                }
                alLink(node, audioNodeList.m8);
                node = next;
            } else {
block_13:
                node = next;
            }
        } while (node != NULL);
    }
    sPendingDmaCount = 0;
    audioFrameCounter += 1;
}


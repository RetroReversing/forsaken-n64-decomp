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

s32 checkThreadStacks();
extern char sStackRegions[];

/* Checks thread stacks, then removes the queue node whose first word is id from the list in the given slot's table entry. */ void threadQueueRemove(s32 id, s32 slot) {
    char *threadTable;
    void *node;
    void *nextNode;
    void *entry;

    checkThreadStacks(slot);
    threadTable = sStackRegions;
    entry = (slot * 0x14) + threadTable;
    if ((M2C_FIELD(entry, s32 *, 0) != 0) && (M2C_FIELD(entry, s32 *, 0x10) != 0)) {
loop_2:
        node = M2C_FIELD(entry, void **, 0x10);
        if (M2C_FIELD(node, s32 *, 0) == id) {
            M2C_FIELD(node, s32 *, 0) = 0;
            nextNode = M2C_FIELD(entry, void **, 0x10);
            if (nextNode != NULL) {
                M2C_FIELD(entry, void **, 0x10) = (void *) M2C_FIELD(nextNode, void **, 0x10);
                return;
            }
        }
        entry = M2C_FIELD(entry, void **, 0x10);
        if (M2C_FIELD(entry, s32 *, 0x10) == 0) {

        } else {
            goto loop_2;
        }
    }
}


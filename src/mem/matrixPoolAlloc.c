#include "decompdecomp_sync_76d675dfdf6e6fcff5e0.h"
#line 1 "func.c"
extern s32 *pfsErrorMsg;
extern s16 gMatrixBufferIndex;
extern u16 gMatrixSlotIndex;
extern char gMatrixPool[];
extern char s_No_free_matrix_800B8A8C[];
/* Hands out the next free 64-byte matrix slot from the current pool buffer (40 slots per buffer).
   Fatal "No free matrix!" if the buffer is exhausted. */
void *matrixPoolAlloc(void) {
    s16 slot;

    slot = gMatrixSlotIndex + 1;
    gMatrixSlotIndex = slot;
    if (slot >= 0x28) {
        pfsErrorMsg = (s32 *)s_No_free_matrix_800B8A8C;
        __builtin_mips_debug_break_1_1();
    }
    return gMatrixPool + gMatrixBufferIndex * 0xA00 + (slot << 6);
}

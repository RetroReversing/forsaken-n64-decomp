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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK debugPrintf();         /* extern */
extern M2C_UNK s_MEM_info_Free_List_Error_800B82C0;
extern M2C_UNK s_MEM_info_Alloc_List_800B82DC;
extern void *gMemBlockList;
extern void *gMemAllocList;

/* Debug check of the memory block lists: a node whose back link (offset 4) does not point at the node before it is reported as a corrupt free or allocated list. */ void memBlockCheckLists(void) {
    u16 index;
    u16 corrupt;
    
    void *freePrev;
    void *allocPrev;
    void *freeNode;
    void *allocNode;

    corrupt = 0;
    index = 0;
    freeNode = gMemBlockList;
    freePrev = NULL;
    if (freeNode != NULL) {
        do {
            if (M2C_FIELD(freeNode, s32 *, 4) != freePrev) {
                corrupt = index;
            }
            freePrev = freeNode;
            freeNode = M2C_FIELD(freeNode, M2C_UNK **, 0);
            index += 1;
        } while (freeNode != NULL);
    }
    if (corrupt) {
        debugPrintf(&s_MEM_info_Free_List_Error_800B82C0);
    }
    corrupt = 0;
    allocNode = gMemAllocList;
    allocPrev = NULL;
    if (allocNode != NULL) {
        do {
            if (M2C_FIELD(allocNode, s32 *, 4) != allocPrev) {
                corrupt = 1;
            }
            allocPrev = allocNode;
            allocNode = M2C_FIELD(allocNode, M2C_UNK **, 0);
        } while (allocNode != NULL);
    }
    if (corrupt) {
        debugPrintf(&s_MEM_info_Alloc_List_800B82DC);
    }
}


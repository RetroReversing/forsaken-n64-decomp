#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
    s32 f8;
    s32 id;
} ListNode;

typedef struct {
    ListNode *head;
    ListNode *second;
} Head;

extern Head gMemBlockList;
void memBlockDefrag(void);
void memBlockCheckLists(void);

/* Frees the in-use block with this id: it is unlinked from the used list, put at the head of the free list, and the lists are defragmented and checked. Returns -1 if no block has the id. */ s32 memBlockFreeById(s32 blockId) {
    ListNode *block;

    if (blockId == 0) return -1;
    for (block = gMemBlockList.second; block != NULL; block = block->next) {
        if (block->id == blockId) {
            if (block->prev != NULL) {
                block->prev->next = block->next;
            }
            if (block->next != NULL) {
                block->next->prev = block->prev;
            }
            block->next = gMemBlockList.head;
            block->prev = NULL;
            if (block->next != NULL) {
                block->next->prev = block;
            }
            gMemBlockList.head = block;
            memBlockDefrag();
            memBlockCheckLists();
            return 0;
        }
    }
    return -1;
}


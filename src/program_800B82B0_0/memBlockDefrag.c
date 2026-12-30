#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    u32 key;
    s32 pad0c;
    s32 size;
} Node;

typedef struct {
    Node *head;
    Node *second;
} Head;

void memBlockUnlink(void *arg0);
extern Head gMemBlockList;

/* Defragments the memory block list. Empty blocks are removed, the rest are
 * sorted by address (key), and each block that directly follows the one before
 * it is merged into that block. */
void memBlockDefrag(void) {
    Node *sorted[64];
    Node *blk;
    Node *tmp;
    s16 count;
    s16 i;
    s16 j;

    if (gMemBlockList.head == NULL) return;
    for (blk = gMemBlockList.head; blk != NULL; blk = blk->next) {
        if (blk->size == 0) {
            memBlockUnlink(blk);
        }
    }
    count = 0;
    for (blk = gMemBlockList.head; blk != NULL; blk = blk->next) {
        sorted[count++] = blk;
    }
    for (i = 0; i < count; i++) {
        for (j = 0; j < count; j++) {
            if (sorted[i]->key < sorted[j]->key) {
                tmp = sorted[i];
                sorted[i] = sorted[j];
                sorted[j] = tmp;
            }
        }
    }
    i = 0;
    while (i < count - 1) {
        blk = sorted[i];
        if (blk->key + blk->size == sorted[i + 1]->key) {
            blk->size += sorted[i + 1]->size;
            memBlockUnlink(sorted[i + 1]);
            count--;
            i = 0;
        } else {
            i++;
        }
    }
}


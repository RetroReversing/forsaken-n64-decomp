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
void func_800C4FC0(void);

s32 func_800C4C78(s32 arg0) {
    ListNode *n;

    if (arg0 == 0) return -1;
    for (n = gMemBlockList.second; n != NULL; n = n->next) {
        if (n->id == arg0) {
            if (n->prev != NULL) {
                n->prev->next = n->next;
            }
            if (n->next != NULL) {
                n->next->prev = n->prev;
            }
            n->next = gMemBlockList.head;
            n->prev = NULL;
            if (n->next != NULL) {
                n->next->prev = n;
            }
            gMemBlockList.head = n;
            memBlockDefrag();
            func_800C4FC0();
            return 0;
        }
    }
    return -1;
}


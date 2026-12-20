typedef struct ListNode {
    struct ListNode *next;
    struct ListNode **prev;
    s32 f8;
    s32 id;
} ListNode;

extern ListNode *gMemBlockListHead[];
s32 func_800C4D18(void *, ListNode **);
s32 func_800C4FC0(void);

s32 func_800C4C78(s32 arg0) {
    ListNode *n;
    ListNode *nx;
    ListNode **head;
    ListNode **p;
    ListNode *first;

    if (arg0 == 0) {
        goto decomp_shared_return;
    }
    head = (ListNode **)gMemBlockListHead;
    n = head[1];
    if (n == NULL) {
        return -1;
    }
    do {
        if (n->id == arg0) {
            p = n->prev;
            if (p != NULL) {
                *p = n->next;
            }
            nx = n->next;
            if (nx != NULL) {
                nx->prev = n->prev;
            }
            n->prev = NULL;
            first = head[0];
            n->next = first;
            if (first != NULL) {
                first->prev = (ListNode **)n;
            }
            head[0] = n;
            func_800C4D18(nx, head);
            func_800C4FC0();
            return 0;
        }
        n = n->next;
    } while (n != NULL);
    decomp_shared_return:
return -1;
}

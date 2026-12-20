typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 start;
    s32 mC;
    s32 phys;
} Node;

typedef struct Pool {
    s32 pad0;
    Node *tail;
    Node *head;
} Pool;

extern Node *D_8007B994;
extern Pool D_8007B990;
extern s32 D_80023404;
extern s32 D_80023408;
extern char D_800008A8[];
extern char D_80046730[];
extern char D_80046A70[];
extern void *pfsErrorMsg;

s32 osVirtualToPhysical(void *);
void alLink(void *, void *);
void alUnlink(void *);
void osPiStartDma(void *, s32, s32, s32, void *, s32, void *);

s32 func_80007FA4(s32 arg0, s32 arg1) {
    Node *s0;
    Node *s1;
    Node *s1_1;
    
    Pool *pool;
    
    s32 end;
    s32 __repair_end_1;
    s32 lim;

    end = arg0 + arg1;
    s1 = NULL;
    s0 = D_8007B994;
    while (s0 != NULL) {
        lim = s0->start + 0x200;
        if (arg0 < s0->start) {
            break;
        }
        if (lim >= end) {
            s0->mC = D_80023408;
            return osVirtualToPhysical((void *)(s0->phys + arg0 - s0->start));
        }
        s1 = s0;
        s0 = s0->next;
    }
    pool = &D_8007B990;
    s0 = pool->head;
    if (s0 == NULL) {
        return osVirtualToPhysical(pool->tail);
    }
    pool->head = s0->next;
    alUnlink(s0);
    if (s1 != NULL) {
        alLink(s0, s1);
    } else {
        s1 = pool->tail;
        if (s1 == NULL) {
            s0->next = NULL;
            s0->prev = NULL;
            pool->tail = s0;
        } else {
            s0->prev = NULL;
            pool->tail = s0;
            s0->next = s1;
            s1->prev = s0;
        }
    }
    __repair_end_1 = arg0;
    __repair_end_1 &= 1;
    if (D_80023404 >= 0xC8) {
        pfsErrorMsg = D_800008A8;
        *(s32 *)NULL = -1;
    }
    arg0 -= __repair_end_1;
    s0->start = arg0;
    s0->mC = D_80023408;
    s1_1 = s0->phys;
    osPiStartDma(D_80046A70 + D_80023404 * 0x18, 0, 0, arg0, s0->phys, 0x200, D_80046730);
    D_80023404 += 1;
    if (D_80023404 >= 0xC8) {
        pfsErrorMsg = D_800008A8;
        *(s32 *)NULL = -1;
    }
    return osVirtualToPhysical(s1_1) + __repair_end_1;
}

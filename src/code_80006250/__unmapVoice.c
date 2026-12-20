#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800A0100 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800434AC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct Node { struct Node *next; } Node;

/* Removes the mapped-voice entry whose voice matches from the driver's mapped list (at +0x64, tail +0x68) and pushes it onto the free list (+0x6C). */ void __unmapVoice(u8 *drvr, s32 voice) {
    Node *prev;
    Node *node;
    u8 *nodeVoice;

    prev = NULL;
    node = *(Node **)(drvr + 0x64);
    if (node == NULL) {
        return;
    }
    nodeVoice = (u8 *)node + 4;
    do {
        if ((s32)nodeVoice == voice) {
            if (prev != NULL) {
                prev->next = node->next;
            } else {
                *(Node **)(drvr + 0x64) = node->next;
            }
            if (node == *(Node **)(drvr + 0x68)) {
                *(Node **)(drvr + 0x68) = prev;
            }
            node->next = *(Node **)(drvr + 0x6C);
            *(Node **)(drvr + 0x6C) = node;
            return;
        }
        prev = node;
        node = node->next;
        nodeVoice = (u8 *)node + 4;
    } while (node != NULL);
}


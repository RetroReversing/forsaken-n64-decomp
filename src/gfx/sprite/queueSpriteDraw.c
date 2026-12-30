#include "decompdecomp_sync_ef6ae49aab48f5ca2481.h"
#line 1 "func.c"
extern char gSpriteOverflowWarning[];
extern char gDrawQueue[];
extern u32 gDrawQueueCount;
s32 debugPrintf(void *msg, s32 a);

/* Appends one sprite to gDrawQueue. Drops it with a warning when the queue is full. */
void queueSpriteDraw(s16 x, s16 y, s16 sx, s16 sy, s32 data, u16 flagsLo, u16 flagsHi, s32 layer, s8 red, s8 green, s8 blue, s16 extra) {
    SpriteDrawRec *rec;
    char *base;
    if ((u32)gDrawQueueCount >= 0x800U) {
        debugPrintf(gSpriteOverflowWarning, layer);
        return;
    }
    base = gDrawQueue;
    rec = (SpriteDrawRec *)(base + gDrawQueueCount * 0x14);
    rec->layer = layer;
    rec->x = x;
    rec->y = y;
    rec->sx = sx;
    rec->sy = sy;
    rec->f8 = data;
    ((SpriteDrawRec *)(base + gDrawQueueCount * 0x14))->r = red;
    ((SpriteDrawRec *)(base + gDrawQueueCount * 0x14))->g = green;
    ((SpriteDrawRec *)(base + gDrawQueueCount * 0x14))->b = blue;
    ((SpriteDrawRec *)(base + gDrawQueueCount * 0x14))->flagsLo = flagsLo;
    ((SpriteDrawRec *)(base + gDrawQueueCount * 0x14))->flagsHi = flagsHi;
    ((SpriteDrawRec *)(base + gDrawQueueCount * 0x14))->extra = extra;
    gDrawQueueCount += 1;
}


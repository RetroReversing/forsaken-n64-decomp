#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
typedef struct VRALParam { struct VRALParam *next; s32 time; s16 type, reset; f32 pitch; s32 value2, value3, value4; } VRALParam;
void *__allocParam();

/* Queues a pitch update on the voice's effect: a timed type-7 event carrying the float pitch, sent to the effect's handler as type 3. */
void alSynSetPitch(void *synth, void *voice, f32 pitch)
{
    void *handler;
    VRALParam *event;
    s32 eventTime;

    if (*((void **)((char *)voice + 8)) != NULL) {
        event = __allocParam(synth, voice);
        if (event != NULL) {
            eventTime = (s32)(*((s32 *)((char *)synth + 0x1C)) + *((s32 *)((char *)*((void **)((char *)voice + 8)) + 0xD8)));
            event->type = 7;
            event->pitch = pitch;
            event->next = NULL;
            event->time = eventTime;
            handler = *((void **)((char *)*((void **)((char *)voice + 8)) + 0xC));
            (*((s32 (**)(void *, s32, void *))((char *)handler + 8)))(handler, 3, event);
        }
    }
}


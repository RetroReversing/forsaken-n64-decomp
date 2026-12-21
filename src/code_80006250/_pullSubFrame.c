#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct ALFilter_s {
    struct ALFilter_s *source;
    void *handler;
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    ALFilter filter;
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    void *ctrlList;
    void *ctrlTail;
    void *sources;
    s32 motion;
} ALEnvMixer;

typedef struct { u32 w0; u32 w1; } Acmd;

extern s32 osVirtualToPhysical(void *);
extern void alAssert(void *, void *, s32);
extern s16 getRampRate(f64, f64, s32, u16 *);
extern s16 alPanCurve[];
extern u8 gAudioAssertTag[];
extern u8 gAudioAssertFile[];

/* Emits the RSP command list for one sub-frame of an envelope mixer: pulls the
 * source filter, writes the left/right output ramps, and on the first sub-frame of
 * a segment sets up the volume ramps and pan/reverb amounts. Advances the input and
 * the segment delta. Returns the new command list pointer. */
Acmd *_pullSubFrame(void *filter, s16 *inOffset, s16 *outOffset, s32 outCount, s32 sampleOffset, Acmd *cmdList)
{
    ALEnvMixer *mixer = (ALEnvMixer *)filter;
    ALFilter *source = mixer->filter.source;
    Acmd *cmd = cmdList;

    if (mixer->motion != 1 || !outCount) {
        return cmd;
    }
    if (!source) {
        alAssert(gAudioAssertTag, gAudioAssertFile, 0x16F);
    }
    cmd = (*(Acmd *(*)(void *, s16 *, s32, s32, Acmd *))source->handler)(source, inOffset, outCount, sampleOffset, cmd);

    {
        Acmd *a = cmd++;
        a->w0 = 0x08000000 | (u16)*inOffset;
        a->w1 = ((u32)(*outOffset + 0x440) << 16) | ((outCount << 1) & 0xFFFF);
    }
    {
        Acmd *a = cmd++;
        a->w0 = 0x08080000 | ((*outOffset + 0x580) & 0xFFFF);
        a->w1 = ((u32)(*outOffset + 0x6C0) << 16) | ((*outOffset + 0x800) & 0xFFFF);
    }

    if (mixer->first) {
        mixer->first = 0;
        mixer->ltgt = (mixer->volume * alPanCurve[mixer->pan]) >> 15;
        mixer->lratm = getRampRate((f64)mixer->cvolL, (f64)mixer->ltgt, mixer->segEnd, &mixer->lratl);
        mixer->rtgt = (mixer->volume * alPanCurve[128 - mixer->pan - 1]) >> 15;
        mixer->rratm = getRampRate((f64)mixer->cvolR, (f64)mixer->rtgt, mixer->segEnd, &mixer->rratl);
        {
            Acmd *a = cmd++;
            a->w0 = 0x09060000 | (u16)mixer->cvolL;
            a->w1 = 0;
        }
        {
            Acmd *a = cmd++;
            a->w0 = 0x09040000 | (u16)mixer->cvolR;
            a->w1 = 0;
        }
        {
            Acmd *a = cmd++;
            a->w0 = 0x09020000 | (u16)mixer->ltgt;
            a->w1 = ((u32)(u16)mixer->lratm << 16) | mixer->lratl;
        }
        {
            Acmd *a = cmd++;
            a->w0 = 0x09000000 | (u16)mixer->rtgt;
            a->w1 = ((u32)(u16)mixer->rratm << 16) | mixer->rratl;
        }
        {
            Acmd *a = cmd++;
            a->w0 = 0x09080000 | (u16)mixer->dryamt;
            a->w1 = (u16)mixer->wetamt;
        }
        {
            Acmd *a = cmd++;
            a->w0 = 0x03090000;
            a->w1 = osVirtualToPhysical(mixer->state);
        }
    } else {
        Acmd *a = cmd++;
        a->w0 = 0x03080000;
        a->w1 = osVirtualToPhysical(mixer->state);
    }
    *inOffset += outCount << 1;
    mixer->delta += outCount;
    return cmd;
}

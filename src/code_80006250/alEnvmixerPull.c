#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
typedef s32 VRALValue;
typedef struct VRALParam { struct VRALParam *next; s32 time; s16 type, reset; VRALValue value; s32 value2, value3, value4; } VRALParam;
typedef struct VRALEnv { struct VRALEnv *input; s32 pad4; s32 (*handler)(struct VRALEnv *, s32, s32); u8 padc[12]; s16 pan, volume, cvolL, cvolR; u16 dry, wet, rateL; s16 ratemL, targetL; u16 rateR; s16 ratemR, targetR; s32 delta, segEnd, first; VRALParam *ctrl, *tail; } VRALEnv;

extern s16 alPanCurve[];
extern u8 gAudioAssertTag[], gAudioAssertFile[];
extern void *alSynth;
extern void alAssert(void *, void *, s32);
extern void alParamFree(void *);
extern void freePVoice(void *, void *);
extern void *_pullSubFrame(VRALEnv *, s16 *, s16 *, s32, s32, void *);
extern f32 _getVol(f32, s32, s16, u16);

#define ParamField(p, t, o) (*(t *)((u8 *)(p) + (o)))

/* Mixes one audio frame of envelope state for `env`. Walks the env's control
 * queue (VRALParam list) up to `time`: each event either starts a new voice
 * segment (type 13), ramps volume/pan/reverb (11, 12, 16), sets pan or
 * reverb directly (14, 15), frees a voice (0), or forwards to the handler. Between
 * events the sub-frame is pulled into out-of-line buffers via _pullSubFrame.
 * Returns the updated command list pointer. */
void *alEnvmixerPull(VRALEnv *env, s16 *out, s32 count, s32 time, void *cmd) {
    s16 leftOut, rightOut;
    s32 lastTime = time, delta;
    VRALParam *p, *voice, *done;
    VRALEnv *state;

    rightOut = 0;
    leftOut = 0;
    while (env->ctrl) {
        {
            s32 previous = lastTime;
            lastTime = env->ctrl->time;
            delta = lastTime - previous;
        }
        if (count < delta) break;
        if (delta < 0) alAssert(gAudioAssertTag, gAudioAssertFile, 104);
        if (delta > 160) alAssert(gAudioAssertTag, gAudioAssertFile, 105);
        switch (env->ctrl->type) {
        case 13:
            p = env->ctrl;
            state = env;
            if (p->reset) env->handler(env, 8, 0);
            env->handler(env, 5, p->value4);
            env->handler(env, 9, 0);
            env->first = 1;
            env->delta = 0;
            env->segEnd = p->value3;
            env->volume = (ParamField(p, s16, 16) * ParamField(p, s16, 16)) >> 15;
            env->pan = ParamField(p, u8, 18);
            env->dry = alPanCurve[ParamField(p, u8, 19)];
            env->wet = alPanCurve[127 - ParamField(p, u8, 19)];
            if (p->value3) {
                env->cvolL = 1;
                env->cvolR = 1;
            } else {
                env->cvolL = (env->volume * alPanCurve[env->pan]) >> 15;
                env->cvolR = (env->volume * alPanCurve[127 - env->pan]) >> 15;
            }
            if (state->input) state->input->handler(state->input, 7, p->value);
            break;
        case 11:
        case 12:
        case 16:
            cmd = _pullSubFrame(env, &leftOut, &rightOut, delta, time, cmd);
            if (env->delta >= env->segEnd) {
                env->targetL = (env->volume * alPanCurve[env->pan]) >> 15;
                env->targetR = (env->volume * alPanCurve[127 - env->pan]) >> 15;
                env->delta = env->segEnd;
                env->cvolL = env->targetL;
                env->cvolR = env->targetR;
            } else {
                env->cvolL = _getVol(env->cvolL, env->delta, env->ratemL, env->rateL);
                env->cvolR = _getVol(env->cvolR, env->delta, env->ratemR, env->rateR);
            }
            if (env->cvolL == 0) env->cvolL = 1;
            if (env->cvolR == 0) env->cvolR = 1;
            if (env->ctrl->type == 12) env->pan = env->ctrl->value;
            if (env->ctrl->type == 11) {
                env->delta = 0;
                env->volume = (env->ctrl->value * env->ctrl->value) >> 15;
                env->segEnd = env->ctrl->value2;
            }
            if (env->ctrl->type == 16) {
                env->dry = alPanCurve[env->ctrl->value];
                env->wet = alPanCurve[127 - env->ctrl->value];
            }
            env->first = 1;
            break;
        case 14:
            p = env->ctrl;
            if (p->reset) env->handler(env, 8, 0);
            env->handler(env, 5, p->value);
            env->handler(env, 9, 0);
            break;
        case 15:
            cmd = _pullSubFrame(env, &leftOut, &rightOut, delta, time, cmd);
            env->handler(env, 4, 0);
            break;
        case 0: {
            struct PVoice { u8 pad[0xd8]; s32 offset; };
            void *synth = alSynth;
            voice = env->ctrl;
            ((struct PVoice *)voice->value)->offset = 0;
            freePVoice(synth, (void *)voice->value);
        } break;
        default:
            cmd = _pullSubFrame(env, &leftOut, &rightOut, delta, time, cmd);
            env->handler(env, env->ctrl->type, env->ctrl->value);
            break;
        }
        done = env->ctrl;
        count -= delta;
        rightOut += delta * 2;
        env->ctrl = done->next;
        if (!env->ctrl) env->tail = 0;
        alParamFree(done);
    }
    cmd = _pullSubFrame(env, &leftOut, &rightOut, count, time, cmd);
    if (env->delta > env->segEnd) env->delta = env->segEnd;
    return cmd;
}

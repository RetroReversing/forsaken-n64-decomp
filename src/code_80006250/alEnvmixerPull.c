#include "common.h"

/* adapted from similar verified C in func_8009CCA0 in Clayfighter SC (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80010360 in CAL SPEED (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800393A0 in Bottom of the 9th (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alEnvmixerPull in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef s32 AddrWord;
typedef s32 VRALValue;
typedef struct VRALParam { struct VRALParam *next; s32 time; s16 type, reset; VRALValue value; s32 value2, value3, value4; } VRALParam;
typedef struct VRALEnv { struct VRALEnv *input; s32 pad4; s32 (*handler)(struct VRALEnv *, s32, s32); u8 padc[12]; s16 pan, volume, cvolL, cvolR; u16 dry, wet, rateL; s16 ratemL, targetL; u16 rateR; s16 ratemR, targetR; s32 delta, segEnd, first; VRALParam *ctrl, *tail; } VRALEnv;
typedef struct S_func_80027CDC_arg1 {
    s8 unk0;
    u8 unk1, unk2, unk3, unk4, unk5;
} S_func_80027CDC_arg1;
typedef struct VRTimer { struct VRTimer *next, *prev; u64 interval, value; void *mq; s32 msg; } VRTimer;
void __osTimerServicesInit(void);
typedef struct VRMenuObject { struct VRMenuObject *next; u8 pad04[11]; u8 red, green, blue; u8 pad12[8]; u8 enabled; } VRMenuObject;
typedef struct VRMenuItem { u8 pad00[14]; u8 value; u8 pad0F[5]; } VRMenuItem;
typedef struct VRMenuManager { u8 pad00[2]; s16 count; u8 pad04[12]; VRMenuItem *items; } VRMenuManager;
typedef struct PosStreamObj {
    u8 pad00[0x30];
    s32 pos_z;
    s32 pos_y;
    u8 pad38[0x40];
    s32 base_x;
    u8 pad7C[4];
    s32 base_z;
    s32 base_y;
    u8 pad88[0x12];
    s16 dirty_y;
    s16 dirty_z;
} PosStreamObj;
#define F(p,t,o) (*(t *)((u8 *)(p)+(o)))
extern s16 D_80028C50[];extern u8 D_80001770[],D_80001774[];extern void *D_80028AB0;
extern void func_80011B50(void *,void *,s32);extern void func_80014AB8(void *);extern void _freePVoice(void *,void *);
extern void *_pullSubFrame(VRALEnv *,s16 *,s16 *,s32,s32,void *);extern f32 _getVol(f32,s32,s16,u16);

/* Mixes one audio frame of envelope state for `env`. Walks the env's control
 * queue (VRALParam list) up to `time`: each event either starts a new voice
 * segment (type 13), ramps volume/pan/reverb (11, 12, 16), sets pan or
 * reverb directly (14, 15), frees a voice (0), or forwards to the handler. Between
 * events the sub-frame is pulled into out-of-line buffers via _pullSubFrame.
 * Returns the updated command list pointer. */
void *alEnvmixerPull(VRALEnv *env, s16 *out,s32 count,s32 time,void *cmd){
s16 left,right;s32 last=time,delta;VRALParam *p,*voice,*done;VRALEnv *state;
right=0;left=0;
while(env->ctrl){
{s32 previous=last;last=env->ctrl->time;delta=last-previous;}if(count<delta)break;
if(delta<0)func_80011B50(D_80001770,D_80001774,104);
if(delta>160)func_80011B50(D_80001770,D_80001774,105);
switch(env->ctrl->type){
case 13:
p=env->ctrl;state=env;
if(p->reset)env->handler(env,8,0);
env->handler(env,5,p->value4);env->handler(env,9,0);
env->first=1;env->delta=0;env->segEnd=p->value3;
env->volume=(F(p,s16,16)*F(p,s16,16))>>15;env->pan=F(p,u8,18);
env->dry=D_80028C50[F(p,u8,19)];env->wet=D_80028C50[127-F(p,u8,19)];
if(p->value3){env->cvolL=1;env->cvolR=1;}
else {env->cvolL=(env->volume*D_80028C50[env->pan])>>15;env->cvolR=(env->volume*D_80028C50[127-env->pan])>>15;}
if(state->input)state->input->handler(state->input,7,p->value);
break;
case 11:case 12:case 16:
cmd=_pullSubFrame(env,&left,&right,delta,time,cmd);
if(env->delta>=env->segEnd){
env->targetL=(env->volume*D_80028C50[env->pan])>>15;
env->targetR=(env->volume*D_80028C50[127-env->pan])>>15;
env->delta=env->segEnd;env->cvolL=env->targetL;env->cvolR=env->targetR;
}else {
env->cvolL=_getVol(env->cvolL,env->delta,env->ratemL,env->rateL);
env->cvolR=_getVol(env->cvolR,env->delta,env->ratemR,env->rateR);
}
if(env->cvolL==0)env->cvolL=1;if(env->cvolR==0)env->cvolR=1;
if(env->ctrl->type==12)env->pan=env->ctrl->value;
if(env->ctrl->type==11){env->delta=0;env->volume=(env->ctrl->value*env->ctrl->value)>>15;env->segEnd=env->ctrl->value2;}
if(env->ctrl->type==16){env->dry=D_80028C50[env->ctrl->value];env->wet=D_80028C50[127-env->ctrl->value];}
env->first=1;break;
case 14:
p=env->ctrl;if(p->reset)env->handler(env,8,0);env->handler(env,5,p->value);env->handler(env,9,0);break;
case 15:cmd=_pullSubFrame(env,&left,&right,delta,time,cmd);env->handler(env,4,0);break;
case 0:{struct Voice {u8 pad[0xd8];s32 offset;};void *synth=D_80028AB0;voice=env->ctrl;((struct Voice *)voice->value)->offset=0;_freePVoice(synth,(void *)voice->value);}break;
default:cmd=_pullSubFrame(env,&left,&right,delta,time,cmd);env->handler(env,env->ctrl->type,env->ctrl->value);break;
}
done=env->ctrl;count-=delta;right+=delta*2;env->ctrl=done->next;if(!env->ctrl)env->tail=0;func_80014AB8(done);
}
cmd=_pullSubFrame(env,&left,&right,count,time,cmd);if(env->delta>env->segEnd)env->delta=env->segEnd;return cmd;
}

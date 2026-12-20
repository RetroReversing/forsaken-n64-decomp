static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 debugPrintf();
s32 func_800089D4();
s32 upkLoadEntry();
s32 func_8000DAB0();
s32 osCreateMesgQueue();
s32 alBnkfNew();
s32 alInit();
s32 alLink();
s32 alHeapInit();
void *alHeapDBAlloc();
s32 alSeqpSetBank();
s32 cspPostChannelEvent();
s32 alCSPNew();
s32 alSndpNew();
s32 osAiSetFrequency();
extern s32 gAudioHeapSizeFmtText;
extern f32 gAudioInvFrameRate60F32;
extern f64 gF64TwoTo32Const;
extern f32 gAudioUnityGainF32;
extern s16 D_800233B0;
extern s32 D_800233D0;
extern s32 D_800233D4;
extern void *D_800233D8;
extern s32 D_800233DC;
extern s32 D_80040110;
extern s32 D_80040140;
extern s32 D_80040198;
extern s32 D_800465A0;
extern void *D_80046720;
extern void *D_80046724;
extern void *D_80046728;
extern s32 audioMsgQueue;
extern s32 D_80046750;
extern s32 D_80047DE0;
extern s32 D_80047E00;
extern s32 D_80047FC0;
extern void *D_8004810C;
extern void *D_80048110;
extern s32 D_80048120;
extern s32 D_80048170;
extern s32 D_80048278;
extern s32 D_8004827C;
extern s32 D_800482A0;
extern s32 D_8007B1B0;
extern s32 sfxFadeState;
extern f32 sfxFadeLevel;
extern s32 data_8007B1C0;
extern s32 D_8007B1C0;
extern s32 D_80089FE8;
extern s32 audioNodeListInit;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x4];
    void *m10;
    void *m14;
    s32 m18;
    s8 m1C;
    char pad1D[0x3];
    s32 m20;
} Rec_func_80006BC0_D_80048000;
extern Rec_func_80006BC0_D_80048000 D_80048000;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_80006BC0_D_80048280;
extern Rec_func_80006BC0_D_80048280 D_80048280;
typedef struct {
    void *m0;
    void *m4;
    void *m8;
} Rec_func_80006BC0_D_80048290;
extern Rec_func_80006BC0_D_80048290 D_80048290;
typedef struct {
    s32 m0;
    s32 m4;
    s8 m8;
    char pad9[0x3];
    void *mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_80006BC0_D_80047FD0;
extern Rec_func_80006BC0_D_80047FD0 D_80047FD0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80006BC0_D_80048110;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_80006BC0_var_s0;
typedef struct {
    s32 m0;
    s32 m4;
    void *m8;
} Rec_func_80006BC0_D_80047FF0;
extern Rec_func_80006BC0_D_80047FF0 D_80047FF0;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_80006BC0_D_8004810C;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80006BC0_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
    s16 m8;
    char padA[0x2];
    s32 mC;
    s32 m10;
} Rec_func_80006BC0_D_8007B9A0;
extern Rec_func_80006BC0_D_8007B9A0 sndRequest;

void func_80006BC0(void) {
    f32 D_80000820_value;
    void *p80046720;
    char *var_s0;
    f32 temp_ft0;
    f64 var_fv1;
    char *var_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_fv0;
    s32 temp_v0;
    s32 var_s5;
    void *var_s1;
    void *var_s1_2;
    s32 k_0x2EE0;

    debugPrintf(&gAudioHeapSizeFmtText, 0x32F00);
    osCreateMesgQueue(&D_80047DE0, &D_80047E00, 0x10);
    osCreateMesgQueue(&audioMsgQueue, &D_80046750, 0xC8);
    temp_a1 = (s32) &D_800482A0 & ~0xF;
    D_8007B1B0 = temp_a1;
    alHeapInit(&D_80048170, temp_a1, 0x32F00);
    do { temp_v0 = osAiSetFrequency(0x5622); } while (0);
    D_80048000.m18 = temp_v0;
    temp_ft0 = (f32) temp_v0 * 0.016666668f;
    temp_fv0 = (s32) temp_ft0;
    var_fv1 = (f64) temp_fv0;
    D_80048278 = temp_fv0;
    if (__repair_inline(0, temp_fv0)) {
        var_fv1 += gF64TwoTo32Const;
    }
    if ((f32) var_fv1 < temp_ft0) {
        D_80048278 = temp_fv0 + 1;
    }
    if (D_80048278 & 0xF) {
        D_80048278 = (D_80048278 & ~0xF) + 0x10;
    }
    /*__repair_loop_weight*/do {do {do { var_s5 = 0; } while (0);} while (0);} while (0);
    k_0x2EE0 = 0x2EE0;
    D_8004827C = D_80048278 - 0x10;
    D_80048280.m0 = alHeapDBAlloc(0, 0, &D_80048170, 1, k_0x2EE0);
    D_80048280.m4 = alHeapDBAlloc(0, 0, &D_80048170, 1, 0x2EE0);
    D_80048290.m0 = alHeapDBAlloc(0, 0, &D_80048170, 1, 0xFA0);
    D_80048290.m4 = alHeapDBAlloc(0, 0, &D_80048170, 1, 0xFA0);
    D_80048290.m8 = alHeapDBAlloc(0, 0, &D_80048170, 1, 0xFA0);
    D_80046720 = alHeapDBAlloc(0, 0, &D_80048170, 1, 0x6D60);
    {
      __typeof__((&D_80040140) + 0) callArg = &D_80040140;
      __typeof__((&D_80089FE8) + 0) callArg1 = &D_80089FE8;
      D_80046724 = alHeapDBAlloc(0, 0, &D_80048170, 1, 0x4E20);
      D_80046728 = alHeapDBAlloc(0, 0, &D_80048170, 1, 0x2EE0);
      p80046720 = D_80046720;
      upkLoadEntry(0x11, p80046720, callArg, callArg1);
    }
    upkLoadEntry(0x12, D_80046724, &D_80040140, &D_80089FE8);
    func_8000DAB0();
    D_80048000.m0 = 0x20;
    D_80048000.m4 = 0x20;
    D_80048000.m8 = 0x100;
    D_80048000.m10 = &audioNodeListInit;
    D_80048000.m1C = 0;
    D_80048000.m14 = D_80048170;
    D_80048000.m20 = 0;
    alInit(&D_80048120);
    D_80047FD0.m0 = 0x10;
    D_80047FD0.m4 = 0x100;
    D_80047FD0.m8 = 0x10;
    D_80047FD0.mC = &D_80048170;
    D_80047FD0.m10 = 0;
    D_80047FD0.m14 = 0;
    D_80047FD0.m18 = 0;
    alCSPNew(D_800233D4, &D_80047FD0);
    D_80048110 = D_80046724;
    alBnkfNew(D_80046724, D_80040198);
    temp_a1_2 = (((Rec_func_80006BC0_D_80048110 *) D_80048110)->m4);
    D_800233DC = temp_a1_2;
    alSeqpSetBank(D_800233D4, temp_a1_2);
    do {
        temp_a1_3 = var_s5 & 0xFF;
        cspPostChannelEvent(D_800233D4, temp_a1_3, ((0x10 - var_s5) & 0xFF));
        var_s5 += 1;
    } while (__repair_inline(0x10, var_s5));
    var_s5 = 0;
    var_s1 = D_8007B1C0 + 0x14;
    (*(s32 *)((s8 *)&D_8007B1C0 + 4)) = 0;
    (*(s32 *)((s8 *)&D_8007B1C0 + 0)) = 0;
    do {
        alLink(var_s1, ((char *) (&data_8007B1C0) + var_s5 * 0x14));
        (((Rec_func_80006BC0_var_s0 *) ((char *) (&data_8007B1C0) + var_s5 * 0x14))->m10) = alHeapDBAlloc(0, 0, &D_80048170, 1, 0x200);
        var_s5 += 1;
        var_s1 += 0x14;
    } while (__repair_inline(0x63, var_s5));
    do { var_s5 = 0;
    (*(void **)((s8 *)((var_s5 * 0x14) + &D_8007B1C0) + 0x10)) = alHeapDBAlloc(0, 0, &D_80048170, 1, 0x200);
    D_80047FF0.m4 = 0x100;
    D_80047FF0.m0 = 0x10;
    D_80047FF0.m8 = &D_80048170;
    alSndpNew(D_800233D0);
    do { p80046720 = D_80046720;
    p80046720 = D_80046720;
    D_8004810C = p80046720;
    alBnkfNew(p80046720, D_80040110);
    var_a0 = &D_800465A0;
    var_s1_2 = (((Rec_func_80006BC0_D_8004810C *) D_8004810C)->m4);
    D_800233D8 = var_s1_2;
    D_80047FC0 = (((Rec_func_80006BC0_temp_v1 *) var_s1_2)->mC);
    do {
        *(s32 *)var_a0 = 0;
        var_s5 += 1;
        var_a0 += 0x18;
    } while (__repair_inline(0x10, var_s5)); } while (0); } while (0);
    D_800233B0 = 0;
    sfxFadeState = 0;
    sndRequest.m0 = 0;
    sndRequest.m8 = 0x100;
    sndRequest.mC = -1;
    sndRequest.m10 = 5;
    sndRequest.m4 = 0;
    D_80000820_value = gAudioUnityGainF32; p80046720 = D_80046720; do {
        sfxFadeLevel = D_80000820_value;
        func_800089D4(p80046720, 0x6D60, 4);
    } while (0);
    func_800089D4(D_80046724, 0x4E20, 4);
}

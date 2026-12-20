/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void sceneTransitionTimerTick(void); /* matched callee */
void updateSceneFade(void); /* matched callee */
void gfxEndFrame(void); /* matched callee */
u32 guRandom(void); /* matched callee */
s32 sceneBlendUpdate();                                /* extern */
M2C_UNK func_800C70E8(void);                      /* extern */
M2C_UNK func_800C7790();                            /* extern */
M2C_UNK func_800C7A2C();                            /* extern */
M2C_UNK func_800C8734(s32, void *);        /* extern */
M2C_UNK func_800C8F7C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800C94A0(s32, s32, s16, u16, s32);     /* extern */
M2C_UNK func_800C993C(void *);                      /* extern */
M2C_UNK func_800C9CE0(void *);                      /* extern */
M2C_UNK func_800C9E94(void *);              /* extern */
M2C_UNK func_800D1538(void);                         /* extern */
extern s32 D_800400C0;
extern void *D_8004011C;
extern f32 D_800B8D5C;
extern s32 gSceneFrameCounter;
extern M2C_UNK D_800DCBF8;
extern M2C_UNK D_800DCCA0;
extern M2C_UNK D_800DCD00;
extern s16 gMatrixBufferIndex;
extern f32 gTimerDecrementPerFrame;
extern u16 gSceneStateFlags;
extern s16 gMenuCachedValue;
extern void *gCurrentMenuPtr;
extern s16 gMatrixSlotIndex;
extern u16 gPerspectiveMtx;
extern M2C_UNK D_800E54C0;
extern f32 gSceneBlendProgress;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800CAC18_D_8004011C;
typedef struct {
    char pad0[0x4];
    void *m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_800CAC18_temp_v1;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800CAC18_temp_v0;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800CAC18_temp_a0;
typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x8];
    u16 mC;
    s16 mE;
    s32 m10;
    char pad14[0xC];
    s32 m20;
} Rec_func_800CAC18_D_800E545C;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CAC18_temp_a1_2;

void func_800CAC18(u16 arg0) {
    void *p8004011C;
    M2C_UNK (*temp_v0_3)();
    M2C_UNK (*temp_v0_4)();
    s32 temp_fv1;
    s32 temp_v0_2;
    u16 var_a0;
    void *temp_a0;
    void *temp_a0_1;
    
    
    void *temp_v0;
    void *temp_v1;
    int temp;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    loop_goto_1:
    {
 var_a0 = arg0;
    if (!(gSceneStateFlags & 7)) {
        goto loop_4;
    }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    if (gSceneStateFlags & 8) {
        goto loop_4;
    }
    if (!(gSceneStateFlags & 1)) {
        goto block_17;
    }
block_3:
    if (!(gSceneBlendProgress < 0.99f)) {
        goto block_17;
    }
loop_4:
    func_800D1538();
    func_800C7790();
    gMatrixSlotIndex = 0;
    func_800C70E8();
    p8004011C = D_8004011C;
    temp_v1 = p8004011C + 8;
    p8004011C = D_8004011C;
    (((Rec_func_800CAC18_D_8004011C *) p8004011C)->m4) = (s32) gPerspectiveMtx;
    temp_v0 = temp_v1 + 8;
    p8004011C = D_8004011C;
    (((Rec_func_800CAC18_D_8004011C *) p8004011C)->m0) = 0xBC00000E;
    temp_a0 = temp_v1 + 0x10;
    D_8004011C = temp_v1;
    D_8004011C = temp_v0;
    p8004011C = D_8004011C;
    (((Rec_func_800CAC18_D_8004011C *) p8004011C)->m8) = 0x06000000;
    (((Rec_func_800CAC18_temp_v1 *) temp_v1)->m4) = D_800DCBF8;
    (((Rec_func_800CAC18_temp_v0 *) temp_v0)->m4) = &D_800DCCA0;
    (((Rec_func_800CAC18_temp_v1 *) temp_v1)->m8) = 0x06000000;
    D_8004011C = temp_a0;
    (((Rec_func_800CAC18_temp_v1 *) temp_v1)->m10) = 0x06000000;
    D_8004011C = temp_v1 + 0x18;
    (((Rec_func_800CAC18_temp_a0 *) temp_a0)->m4) = &D_800DCD00;
    if (!(gSceneStateFlags & 8)) {
        goto block_6;
    }
    updateSceneFade();
block_6:
    temp_v0_2 = sceneBlendUpdate();
    {
        __typeof__((((Rec_func_800CAC18_D_8004011C *) D_8004011C)->m0)) *storeView = &(((Rec_func_800CAC18_D_8004011C *) D_8004011C)->m0);
        storeView[0] = 0x01020040;
        storeView[1] = temp_v0_2;
    }
    temp_a0_1 = D_8004011C + 8;
    D_8004011C = temp_a0_1;
    func_800C8734((((Rec_func_800CAC18_D_800E545C *) gCurrentMenuPtr)->m20), temp_a0_1);
    if ((((Rec_func_800CAC18_D_800E545C *) gCurrentMenuPtr)->mC) & 1) {
        goto block_8;
    }
    func_800C8F7C(0x12, 0);
    temp_a0 = D_8004011C;
    (((Rec_func_800CAC18_temp_a1_2 *) temp_a0)->m0) = 0x06000000;
    D_8004011C += 8;
    (((Rec_func_800CAC18_temp_a1_2 *) temp_a0)->m4) = (s32) *M2C_FIELD(((gMatrixBufferIndex) + &D_800E54C0), s32 **, 0x90);
    func_800C9E94(gCurrentMenuPtr);
block_8:
    if (gMenuCachedValue <= 0) {
        goto block_12;
    }
    temp_fv1 = (s32) ((f32) gMenuCachedValue - gTimerDecrementPerFrame);
    gMenuCachedValue = (s16) temp_fv1;
    if ((temp_fv1 << 0x10) > 0) {
        goto block_12;
    }
    temp_v0_3 = M2C_FIELD(gCurrentMenuPtr, M2C_UNK (**)(), 0x18);
    if (temp_v0_3 == NULL) {
        goto block_12;
    }
    temp_v0_3();
block_12:
    temp_v0_4 = M2C_FIELD(gCurrentMenuPtr, M2C_UNK (**)(), 0x2C);
    if (temp_v0_4 == NULL) {
        goto block_14;
    }
    temp_v0_4();
block_14:
    func_800C94A0((((Rec_func_800CAC18_D_800E545C *) gCurrentMenuPtr)->m20), (((Rec_func_800CAC18_D_800E545C *) gCurrentMenuPtr)->m10), (((Rec_func_800CAC18_D_800E545C *) gCurrentMenuPtr)->mE), (((Rec_func_800CAC18_D_800E545C *) gCurrentMenuPtr)->m0), (s32) (((Rec_func_800CAC18_D_800E545C *) gCurrentMenuPtr)->m2));
    func_800C993C(gCurrentMenuPtr);
    func_800C9CE0(gCurrentMenuPtr);
    func_800C7A2C();
    gfxEndFrame();
    sceneTransitionTimerTick();
    gSceneFrameCounter += 1;
    D_800400C0 += guRandom();
    var_a0 = gSceneStateFlags;
    temp = var_a0 & 8;
    if (!(var_a0 & 7)) {
        goto loop_4;
    }
    if (temp) {
        goto loop_4;
    }
    if (var_a0 & 1) {
        goto block_3;
    }
block_17:
    return;
}

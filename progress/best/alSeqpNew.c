/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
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

void alEvtqNew(void *, s32, s32); /* matched callee */
u32 alHeapDBAlloc(s32, s32, s32 *, s32, s32); /* matched callee */
void alSynAddPlayer(void *, void *); /* matched callee */
M2C_UNK func_800133BC(void *);                      /* extern */
extern void *D_80028AB0;
extern M2C_UNK __seqpVoiceHandler;

typedef struct {
    s32 m0;
    s32 m4;
    u8 m8;
    u8 m9;
    char padA[0x2];
    void *mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_alSeqpNew_arg1;
typedef struct {
    s32 m0;
    void *m4;
    void *m8;
    char padC[0x8];
    void *m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s16 m30;
    s16 m32;
    u8 m34;
    u8 m35;
    char pad36[0x2];
    s16 m38;
    char pad3A[0x22];
    s32 m5C;
    u32 m60;
    s32 m64;
    s32 m68;
    u32 m6C;
    s32 m70;
    s32 m74;
    s32 m78;
    s32 m7C;
    s32 m80;
    s32 m84;
} Rec_alSeqpNew_arg0;

void alSeqpNew(void *arg0, void *arg1) {
    s32 *temp_s2;
    s32 var_a0;
    u32 temp_v0;
    u32 var_v1;

    temp_s2 = (((Rec_alSeqpNew_arg1 *) arg1)->mC);
    (((Rec_alSeqpNew_arg0 *) arg0)->m30) = 0xFF;
    (((Rec_alSeqpNew_arg0 *) arg0)->m24) = 0x1E8;
    (((Rec_alSeqpNew_arg0 *) arg0)->m20) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m18) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m28) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m2C) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m32) = 0x7FFF;
    (((Rec_alSeqpNew_arg0 *) arg0)->m14) = (void *) D_80028AB0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m5C) = 0x3E80;
    (((Rec_alSeqpNew_arg0 *) arg0)->m1C) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m35) = (u8) (((Rec_alSeqpNew_arg1 *) arg1)->m9);
    (((Rec_alSeqpNew_arg0 *) arg0)->m70) = (s32) (((Rec_alSeqpNew_arg1 *) arg1)->m10);
    (((Rec_alSeqpNew_arg0 *) arg0)->m74) = (s32) (((Rec_alSeqpNew_arg1 *) arg1)->m14);
    (((Rec_alSeqpNew_arg0 *) arg0)->m7C) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m80) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m84) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m38) = 9;
    (((Rec_alSeqpNew_arg0 *) arg0)->m78) = (s32) (((Rec_alSeqpNew_arg1 *) arg1)->m18);
    (((Rec_alSeqpNew_arg0 *) arg0)->m34) = (u8) (((Rec_alSeqpNew_arg1 *) arg1)->m8);
    (((Rec_alSeqpNew_arg0 *) arg0)->m60) = alHeapDBAlloc(0, 0, temp_s2, (s32) (((Rec_alSeqpNew_arg1 *) arg1)->m8), 0x10);
    func_800133BC(arg0);
    temp_v0 = alHeapDBAlloc(0, 0, temp_s2, (((Rec_alSeqpNew_arg1 *) arg1)->m0), 0x38);
    (((Rec_alSeqpNew_arg0 *) arg0)->m6C) = 0U;
    var_a0 = 0;
    if ((((Rec_alSeqpNew_arg1 *) arg1)->m0) > 0) {
        var_v1 = temp_v0;
        do {
            *(s32 *)var_v1 = (u32) (((Rec_alSeqpNew_arg0 *) arg0)->m6C);
            (((Rec_alSeqpNew_arg0 *) arg0)->m6C) = var_v1;
            var_a0 += 1;
            var_v1 += 0x38;
        } while (var_a0 < (((Rec_alSeqpNew_arg1 *) arg1)->m0));
    }
    (((Rec_alSeqpNew_arg0 *) arg0)->m64) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m68) = 0;
    alEvtqNew(arg0 + 0x48, alHeapDBAlloc(0, 0, temp_s2, (((Rec_alSeqpNew_arg1 *) arg1)->m4), 0x1C), (((Rec_alSeqpNew_arg1 *) arg1)->m4));
    (((Rec_alSeqpNew_arg0 *) arg0)->m0) = 0;
    (((Rec_alSeqpNew_arg0 *) arg0)->m8) = &__seqpVoiceHandler;
    (((Rec_alSeqpNew_arg0 *) arg0)->m4) = arg0;
    alSynAddPlayer(D_80028AB0, arg0);
}

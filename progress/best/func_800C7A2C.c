static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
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

extern struct { void * value; } D_8004011C;
extern s16 gActiveBufferIndex[];
extern u8 gRdpStaticCmdBuf[];
extern void *gRdpListState;
extern u8 gMainDisplayListBuf[];
extern void *gDisplayListWritePtr;
extern u8 D_8011C29A;
extern M2C_UNK gDrawQueue;
extern M2C_UNK gRdpMainCmdBuf;
extern s32 *gDrawListWritePtr;
extern u32 gDrawQueueCount;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C7A2C_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C7A2C_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800C7A2C_D_8011C294;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_v1;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_800C7A2C_temp_t5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C7A2C_temp_t6;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_800C7A2C_D_800E6114;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a1;
typedef struct {
    char pad0[0x4];
    void *m4;
    s32 m8;
} Rec_func_800C7A2C_temp_a2_2;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_800C7A2C_D_8004011C;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C7A2C_temp_a1_3;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    s32 m8;
    u8 mC;
    u8 mD;
    u8 mE;
    u8 mF;
    u8 m10;
    u8 m11;
} Rec_func_800C7A2C_var_t2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800C7A2C_D_80176300;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
} Rec_func_800C7A2C_temp_a3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a1_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_v1_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C7A2C_temp_v0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_800C7A2C_var_a1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a2_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a1_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C7A2C_temp_v0_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a1_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_v1_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a0_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C7A2C_temp_v0_8;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_800C7A2C_temp_a0_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a1_11;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a1_12;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_v1_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a0_6;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C7A2C_temp_v0_11;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_var_a2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C7A2C_temp_t0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_800C7A2C_temp_a1_14;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a2_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_a3_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C7A2C_temp_v1_7;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_800C7A2C_temp_t0_2;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
void func_800C7A2C(void) {
    u8 dead_count = 0;
int __repair_literal;
  

    M2C_UNK *var_t2;

s32 __repair_phase___repair_phase_temp_a0_7;
    
    
    
    
    s16 temp_a2_5;
    
    s16 var_a3_2;
    
    s16 var_v0_3;
  s16 var_v0_3_web;
    s16 var_v0_5;
    s16 var_v0_7;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a0_4;
    s32 *temp_a0_5;
    s32 *temp_a0_6;
    s32 *temp_a1_11;
    s32 *temp_a1_12;
    s32 *temp_a1_14;
    s32 *temp_a1_3;
    s32 *temp_a1_4;
    s32 *temp_a1_7;
    s32 *temp_a2_4;
    s32 *temp_a2_6;
    s32 *temp_a3;
    s32 *temp_a3_2;
    s32 *temp_t0;
    s32 *temp_v0_11;
    s32 *temp_v0_3;
    s32 *temp_v0_5;
    s32 *temp_v0_8;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_7;
    s32 *var_a1_2;
    s32 *var_a2;
    
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_2;
    s32 temp_v0_6;
    s32 temp_v0_6_b1;
    
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_t0;
    s32 var_v0_2;
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    short temp_v0_4 ;
    u32 var_t8 = 0;
    u8 temp_v1_2;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_t0_2;
    void *temp_t5;
    void *temp_t6;
    void *temp_v1;

    if (D_8011C29A != 0)
    {
        temp_a2 = gRdpListState;
        temp_a0 = (*(M2CCommandPair **) &gDisplayListWritePtr)++;
        (((Rec_func_800C7A2C_temp_a0 *) temp_a0)->m0) = 0xBD000000;
        (((Rec_func_800C7A2C_temp_a0 *) temp_a0)->m4) = 0;
        gRdpListState += 8;
        (((Rec_func_800C7A2C_temp_a2 *) temp_a2)->m0) = 0xBD000000;
        (((Rec_func_800C7A2C_temp_a2 *) temp_a2)->m4) = 0;
    }
    temp_v1 = (void *)(gDisplayListWritePtr); temp_v1 = (void *)((char *)temp_v1 + (s32)(8));
    temp_t5 = D_8004011C.value;
    temp_a2_2 = D_8004011C.value + 8;
    temp_t6 = gRdpListState;
    temp_a1 = gRdpListState + 8;
    {
        __typeof__((((Rec_func_800C7A2C_D_8011C294 *) gDisplayListWritePtr)->m0)) *storeView = &(((Rec_func_800C7A2C_D_8011C294 *) gDisplayListWritePtr)->m0);
        storeView[0] = 0xB7000000;
        storeView[1] = 0x2000;
    }
    gDisplayListWritePtr = temp_v1;
    gDisplayListWritePtr = temp_v1 + 8;
    (((Rec_func_800C7A2C_D_8011C294 *) gDisplayListWritePtr)->m8) = 0xB8000000;
    (((Rec_func_800C7A2C_temp_v1 *) temp_v1)->m4) = 0;
    D_8004011C.value = temp_a2_2;
    (((Rec_func_800C7A2C_temp_t5 *) temp_t5)->m0) = 0x06000000;
    gRdpListState = temp_a1;
    (((Rec_func_800C7A2C_temp_t5 *) temp_t5)->m4) = (void *) ((((gActiveBufferIndex[0] << 16) >> 16) * 0x11AB8) + gMainDisplayListBuf);
    (((Rec_func_800C7A2C_temp_t6 *) temp_t6)->m0) = 0xB7000000;
    (((Rec_func_800C7A2C_temp_t6 *) temp_t6)->m4) = 0x2000;
    (((Rec_func_800C7A2C_D_800E6114 *) gRdpListState)->m8) = 0xB8000000;
    (((Rec_func_800C7A2C_temp_a1 *) temp_a1)->m4) = 0;
    temp_a1_2 = temp_a2_2 + 8;
    gRdpListState = temp_a1 + 8;
    (((Rec_func_800C7A2C_temp_a2_2 *) temp_a2_2)->m4) = (void *) ((((gActiveBufferIndex[0] << 16) >> 16) * 0xA0) + gRdpStaticCmdBuf);
    D_8004011C.value = temp_a1_2;
    D_8004011C.value = temp_a2_2 + 0x10;
    (((Rec_func_800C7A2C_D_8004011C *) D_8004011C.value)->m8) = 0x06000000;
    (((Rec_func_800C7A2C_temp_a2_2 *) temp_a2_2)->m8) = 0xED000000;
    (((Rec_func_800C7A2C_temp_a1_2 *) temp_a1_2)->m4) = 0x5003C0;
    if (gDrawQueueCount != 0)
    {
        var_t2 = &gDrawQueue;
        do
        {
            temp_a1_3 = gDrawListWritePtr;
            temp_a3 = gDrawListWritePtr + 8;
            gDrawListWritePtr = temp_a3;
            (((Rec_func_800C7A2C_temp_a1_3 *) temp_a1_3)->m0) = 0xFA000000;
            (((Rec_func_800C7A2C_temp_a1_3 *) temp_a1_3)->m4) = (s32) (((((Rec_func_800C7A2C_var_t2 *) var_t2)->mC) << 0x18) | ((((Rec_func_800C7A2C_var_t2 *) var_t2)->mD) << 0x10) | ((((Rec_func_800C7A2C_var_t2 *) var_t2)->mE) << 8) | (((Rec_func_800C7A2C_var_t2 *) var_t2)->mF));
            temp_v1_2 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m10);
            temp_a1_4 = temp_a3 + 8; do { if (temp_v1_2 == 1)
            {
                int __repair_literal_a2;
                s16 var_v0_3_a1;
                s32 temp_a1_5_a1;
                int __repair_literal_a1;
                gDrawListWritePtr = temp_a1_4;
                (((Rec_func_800C7A2C_D_80176300 *) gDrawListWritePtr)->m8) = (s32) ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15) | 0xFD100000);
                temp_v1_3 = (s8 *) temp_a3 + 0x10;
                gDrawListWritePtr = temp_v1_3;
                (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m4) = (s32) (((Rec_func_800C7A2C_var_t2 *) var_t2)->m8);
                temp_a0_2 = (s8 *) temp_a3 + 0x18;
                gDrawListWritePtr = temp_a0_2;
                (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m8) = (s32) ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15) | 0xF5100000);
                (((Rec_func_800C7A2C_temp_a1_4 *) temp_a1_4)->m4) = 0x07020080;
                (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m10) = 0xE6000000;
                (((Rec_func_800C7A2C_temp_v1_3 *) temp_v1_3)->m4) = 0;
                (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m18) = 0xF3000000;
                temp_a1_5_a1 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4);
                gDrawListWritePtr = (s8 *) temp_a3 + 0x20;
                __repair_literal_a2 = temp_a1_5_a1;
__repair_literal_a1 = 0;

                if (temp_a1_5_a1 < __repair_literal_a1) {{ s16 __repair_value; __repair_value = temp_a1_5_a1 + 7; __repair_literal_a2 = __repair_value; }
                }
                temp_v0 = __repair_literal_a2 >> 3;
                var_v1 = 0x800;
                if (__repair_inline(0, temp_v0))
                {
                    var_v1 = temp_v0 + 0x7FF;
                }
                __repair_literal_a2 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4);
                var_a1 = ((s32) ((__repair_literal_a2 * (((Rec_func_800C7A2C_var_t2 *) var_t2)->m6)) + 1) >> 1) - 1;
                if (var_a1 >= 0x800)
                {
                    var_a1 = 0x7FF;
                }
                temp_v0_2 = (__repair_literal_a2 >= 0) ? (int) (__repair_literal_a2) : (int) (__repair_literal_a2 + 7) >> 3;
                if (temp_v0_2 > 0)
                {
s32 __repair_branch_var_v0_2_0;

                    __repair_branch_var_v0_2_0 = (var_v1 / temp_v0_2) & 0xFFF;
                    (((Rec_func_800C7A2C_temp_a0_2 *) temp_a0_2)->m4) = (s32) (((var_a1 & 0xFFF) << 0xC) | 0x07000000 | __repair_branch_var_v0_2_0);
                }
                else
                {
s32 __repair_branch_var_v0_2_1;

                    __repair_branch_var_v0_2_1 = var_v1 & 0xFFF;
                    (((Rec_func_800C7A2C_temp_a0_2 *) temp_a0_2)->m4) = (s32) (((var_a1 & 0xFFF) << 0xC) | 0x07000000 | __repair_branch_var_v0_2_1);
                }
                temp_v0_3 = gDrawListWritePtr;
                var_a1_2 = gDrawListWritePtr + 8;
                var_a2 = var_a1_2 + 8;
                gDrawListWritePtr = var_a1_2;
                (((Rec_func_800C7A2C_temp_v0_3 *) temp_v0_3)->m0) = 0xE7000000;
                (((Rec_func_800C7A2C_temp_v0_3 *) temp_v0_3)->m4) = 0;
                gDrawListWritePtr = var_a2;
                var_v0_3_a1 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4);
                var_v1_2 = 0xF5080000;
                (((Rec_func_800C7A2C_var_a1_2 *) var_a1_2)->m4) = 0x20080;
                (((Rec_func_800C7A2C_var_a1_2 *) var_a1_2)->m8) = 0xF2000000;
                var_a0 = ((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15;
                goto block_62;
            } } while (0);
            if ((s32) temp_v1_2 >= 2)
            {
                if (temp_v1_2 != 2)
                {
                    if (temp_v1_2 != 3)
                    {
                        dead_count = (dead_count + 1) & 7;
                    }
                    else
                    {
                        temp_a2_4 = temp_a3 + 8;
                        gDrawListWritePtr = temp_a2_4;
                        temp_a1_7 = (s8 *) temp_a3 + 0x10;
                        (((Rec_func_800C7A2C_D_80176300 *) gDrawListWritePtr)->m8) = (s32) ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15) | 0xFD180000);
                        temp_a0_3 = (s8 *) temp_a3 + 0x18;
                        gDrawListWritePtr = temp_a1_7;
                        (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m4) = (s32) (((Rec_func_800C7A2C_var_t2 *) var_t2)->m8);
                        gDrawListWritePtr = temp_a0_3;
                        gDrawListWritePtr = (s8 *) temp_a3 + 0x20;
                        (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m8) = (s32) ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15) | 0xF5180000);
                        (((Rec_func_800C7A2C_temp_a2_4 *) temp_a2_4)->m4) = 0x07020080;
                        (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m10) = 0xE6000000;
                        (((Rec_func_800C7A2C_temp_a1_7 *) temp_a1_7)->m4) = 0;
                        (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m18) = 0xF3000000;
                        temp_v0_4 = (u16) (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4);
                        __repair_phase___repair_phase_temp_a0_7 = (s32) ((s16) temp_v0_4 + ((u32) (temp_v0_4 << 0x10) >> 0x1F)) >> 1;
                        var_t0 = 0x800;
                        if (__repair_inline(0, __repair_phase___repair_phase_temp_a0_7))
                        {
                            var_t0 = __repair_phase___repair_phase_temp_a0_7 + 0x7FF;
                        }
                        var_v1_3 = ((s16) ((temp_v0_4 << 16) >> 16) * (((Rec_func_800C7A2C_var_t2 *) var_t2)->m6)) - 1;
                        if (var_v1_3 >= 0x800)
                        {
                            var_v1_3 = 0x7FF;
                        }
                        (((Rec_func_800C7A2C_temp_a0_3 *) temp_a0_3)->m4) = (s32) (((var_v1_3 & 0xFFF) << 0xC) | 0x07000000 | (__repair_inline(0, __repair_phase___repair_phase_temp_a0_7)) ? (s32) ((var_t0 / __repair_phase___repair_phase_temp_a0_7) & 0xFFF) : (s32) (var_t0 & 0xFFF));
                        temp_v0_5 = gDrawListWritePtr;
                        var_a1_2 = gDrawListWritePtr + 8;
                        var_a2 = var_a1_2 + 8;
                        gDrawListWritePtr = var_a1_2;
                        (((Rec_func_800C7A2C_temp_v0_5 *) temp_v0_5)->m0) = 0xE7000000;
                        (((Rec_func_800C7A2C_temp_v0_5 *) temp_v0_5)->m4) = 0;
                        gDrawListWritePtr = var_a2;
                        var_v1_2 = 0xF5180000;
                        (((Rec_func_800C7A2C_var_a1_2 *) var_a1_2)->m4) = 0x20080;
                        (((Rec_func_800C7A2C_var_a1_2 *) var_a1_2)->m8) = 0xF2000000;
                        var_a0 = ((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7);
                        var_a0 <<= 0x15;
                        var_v0_3 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4) * 2;
                        goto block_62;
                    }
                }
                else
                {
                    s32 *temp_a1_6;
                    do { temp_a1_6 = temp_a3 + 8; } while (0);
                    gDrawListWritePtr = temp_a1_6;
                    (((Rec_func_800C7A2C_D_80176300 *) gDrawListWritePtr)->m8) = (s32) ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15) | 0xFD100000);
                    temp_v1_4 = (s8 *) temp_a3 + 0x10;
                    gDrawListWritePtr = temp_v1_4;
                    (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m4) = (s32) (((Rec_func_800C7A2C_var_t2 *) var_t2)->m8);
                    temp_a0_4 = (s8 *) temp_a3 + 0x18;
                    gDrawListWritePtr = temp_a0_4;
                    (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m8) = (s32) ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15) | 0xF5100000);
                    (((Rec_func_800C7A2C_temp_a1_6 *) temp_a1_6)->m4) = 0x07020080;
                    (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m10) = 0xE6000000;
                    (((Rec_func_800C7A2C_temp_v1_4 *) temp_v1_4)->m4) = 0;
                    (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m18) = 0xF3000000;
                    temp_v0_6 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4);
                    gDrawListWritePtr = (s8 *) temp_a3 + 0x20;
                    var_v0_5 = (temp_v0_6 >= 0) ? temp_v0_6 : temp_v0_6 + 3;
                    temp_v0_6_b1 = var_v0_5 >> 2;
                    var_v1_4 = 0x800;
                    if (__repair_inline(0, temp_v0_6_b1))
                    {
                        var_v1_4 = temp_v0_6_b1 + 0x7FF;
                    }
                    temp_v0_6 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4);
                    var_a0_2 = (temp_v0_6 * (((Rec_func_800C7A2C_var_t2 *) var_t2)->m6)) - 1;
                    if (var_a0_2 >= 0x800)
                    {
                        var_a0_2 = 0x7FF;
                    }
                    if (temp_v0_6 < 0) {
                        s32 temp_v0_7_a1;
                        temp_v0_7_a1 = (temp_v0_6 + 3) >> 2;
                        (((Rec_func_800C7A2C_temp_a0_4 *) temp_a0_4)->m4) = (s32) (((var_a0_2 & 0xFFF) << 0xC) | 0x07000000 | (temp_v0_7_a1 <= 0) ? (s32) (var_v1_4 & 0xFFF) : (s32) ((var_v1_4 / temp_v0_7_a1) & 0xFFF));
                    } else {
                        s32 temp_v0_7_a2;
                        temp_v0_7_a2 = temp_v0_6 >> 2;
                        (((Rec_func_800C7A2C_temp_a0_4 *) temp_a0_4)->m4) = (s32) (((var_a0_2 & 0xFFF) << 0xC) | 0x07000000 | (temp_v0_7_a2 <= 0) ? (s32) (var_v1_4 & 0xFFF) : (s32) ((var_v1_4 / temp_v0_7_a2) & 0xFFF));
                    }
                    temp_v0_8 = gDrawListWritePtr;
                    temp_a0_5 = gDrawListWritePtr + 8;
                    temp_a1_11 = temp_a0_5 + 8;
                    gDrawListWritePtr = temp_a0_5;
                    (((Rec_func_800C7A2C_temp_v0_8 *) temp_v0_8)->m0) = 0xE7000000;
                    (((Rec_func_800C7A2C_temp_v0_8 *) temp_v0_8)->m4) = 0;
                    gDrawListWritePtr = temp_a1_11;
                    (((Rec_func_800C7A2C_temp_a0_5 *) temp_a0_5)->m4) = 0x20080;
                    (((Rec_func_800C7A2C_temp_a0_5 *) temp_a0_5)->m8) = 0xF2000000;
                    (((Rec_func_800C7A2C_D_80176300 *) gDrawListWritePtr)->m8) = (s32) ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15) | (((((s32) (((((Rec_func_800C7A2C_var_t2 *) var_t2)->m4) * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000));
                    gDrawListWritePtr = (s8 *) temp_a0_5 + 0x10;
                    (((Rec_func_800C7A2C_temp_a1_11 *) temp_a1_11)->m4) = (s32) ((((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m4) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m6) - 1) * 4) & 0xFFF));
                }
            }
            else if (temp_v1_2 != 0)
            {

            }
            else
            {
                temp_a1_12 = temp_a3 + 8;
                gDrawListWritePtr = temp_a1_12;
                (((Rec_func_800C7A2C_D_80176300 *) gDrawListWritePtr)->m8) = (s32) ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15) | 0xFD100000);
                temp_v1_5 = (s8 *) temp_a3 + 0x10;
                gDrawListWritePtr = temp_v1_5;
                (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m4) = (s32) (((Rec_func_800C7A2C_var_t2 *) var_t2)->m8);
                temp_a0_6 = (s8 *) temp_a3 + 0x18;
                gDrawListWritePtr = temp_a0_6;
                (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m8) = (s32) ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7) << 0x15) | 0xF5100000);
                (((Rec_func_800C7A2C_temp_a1_12 *) temp_a1_12)->m4) = 0x07020080;
                (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m10) = 0xE6000000;
                (((Rec_func_800C7A2C_temp_v1_5 *) temp_v1_5)->m4) = 0;
                (((Rec_func_800C7A2C_temp_a3 *) temp_a3)->m18) = 0xF3000000;
                temp_v0_6 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4);
                gDrawListWritePtr = (s8 *) temp_a3 + 0x20;
                var_v0_7 = temp_v0_6;
                if (temp_v0_6 < 0)
                {
                    var_v0_7 = temp_v0_6 + 0xF;
                }
                temp_v0_6 = var_v0_7 >> 4;
                var_v1_5 = 0x800;
                if (__repair_inline(0, temp_v0_6))
                {
                    var_v1_5 = temp_v0_6 + 0x7FF;
                }
                temp_a2_5 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4);
                var_a1_3 = ((s32) ((((temp_a2_5 << 16) >> 16) * (((Rec_func_800C7A2C_var_t2 *) var_t2)->m6)) + 3) >> 2) - 1;
                if (var_a1_3 >= 0x800)
                {
                    var_a1_3 = 0x7FF;
                }
                var_a3_2 = temp_a2_5;
                if (temp_a2_5 < 0)
                {
                    var_a3_2 = temp_a2_5 + 0xF;
                }
                temp_v0_10 = var_a3_2 >> 4;
                var_v0_8 = (temp_v0_10 > 0) ? (var_v1_5 / temp_v0_10) & 0xFFF : var_v1_5 & 0xFFF;
                (((Rec_func_800C7A2C_temp_a0_6 *) temp_a0_6)->m4) = (s32) (((var_a1_3 & 0xFFF) << 0xC) | 0x07000000 | var_v0_8);
                temp_v0_11 = gDrawListWritePtr;
                var_a1_2 = gDrawListWritePtr + 8;
                var_a2 = var_a1_2 + 8;
                gDrawListWritePtr = var_a1_2;
                (((Rec_func_800C7A2C_temp_v0_11 *) temp_v0_11)->m0) = 0xE7000000;
                (((Rec_func_800C7A2C_temp_v0_11 *) temp_v0_11)->m4) = 0;
                gDrawListWritePtr = var_a2;
                var_v1_2 = 0xF5000000;
                (((Rec_func_800C7A2C_var_a1_2 *) var_a1_2)->m4) = 0x20080;
                (((Rec_func_800C7A2C_var_a1_2 *) var_a1_2)->m8) = 0xF2000000;
                var_a0 = ((((Rec_func_800C7A2C_var_t2 *) var_t2)->m11) & 7);
                var_a0 <<= 0x15;
                var_v0_3_web = (s16) ((s32) ((u16) (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4) << 0x10) >> 0x11);
block_62:
                *var_a1_2 = var_a0 | (((((s32) (var_v0_3_web + 7) >> 3) & 0x1FF) << 9) | var_v1_2);
                gDrawListWritePtr = (s8 *) var_a1_2 + 0x10;
                (((Rec_func_800C7A2C_var_a2 *) var_a2)->m4) = (s32) ((((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m4) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m6) - 1) * 4) & 0xFFF));
            }
            temp_t0 = gDrawListWritePtr;
            temp_a1_14 = gDrawListWritePtr + 8;
            temp_a2_6 = temp_a1_14 + 8;
            temp_a3_2 = (s8 *) temp_a1_14 + 0x10;
            gDrawListWritePtr = temp_a1_14;
            gDrawListWritePtr = temp_a2_6;
            gDrawListWritePtr = temp_a3_2;
            temp_v0_6 = (((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m0) + (((Rec_func_800C7A2C_var_t2 *) var_t2)->m4)) * 4) & 0xFFF) << 0xC); __repair_literal = (((((((Rec_func_800C7A2C_var_t2 *) var_t2)->m2) + (((Rec_func_800C7A2C_var_t2 *) var_t2)->m6)) * 4) & 0xFFF) | 0xE4000000); (((Rec_func_800C7A2C_temp_t0 *) temp_t0)->m0) = temp_v0_6 | __repair_literal;
            __repair_literal = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m0);
            temp_v0_6 = (((Rec_func_800C7A2C_var_t2 *) var_t2)->m2);
            var_t2 += 5;
            gDrawListWritePtr = (s8 *) temp_a1_14 + 0x18;
            (((Rec_func_800C7A2C_temp_t0 *) temp_t0)->m4) = (s32) ((((__repair_literal * 4) & 0xFFF) << 0xC) | ((temp_v0_6 * 4) & 0xFFF));
            (((Rec_func_800C7A2C_D_80176300 *) gDrawListWritePtr)->m8) = 0xB4000000;
            (((Rec_func_800C7A2C_temp_a1_14 *) temp_a1_14)->m4) = 0;
            (((Rec_func_800C7A2C_temp_a1_14 *) temp_a1_14)->m8) = 0xB3000000;
            (((Rec_func_800C7A2C_temp_a2_6 *) temp_a2_6)->m4) = 0x04000400;
            (((Rec_func_800C7A2C_temp_a1_14 *) temp_a1_14)->m10) = 0xE7000000;
            (((Rec_func_800C7A2C_temp_a3_2 *) temp_a3_2)->m4) = 0;
            var_t8 += 1;
        } while (var_t8 < (u32) gDrawQueueCount);
    }
    temp_v1_7 = gDrawListWritePtr + 8;
    temp_t0_2 = D_8004011C.value;
    (((Rec_func_800C7A2C_D_80176300 *) gDrawListWritePtr)->m0) = 0xBA001301;
    (((Rec_func_800C7A2C_D_80176300 *) gDrawListWritePtr)->m4) = 0x80000;
    gDrawListWritePtr = temp_v1_7;
    gDrawListWritePtr = temp_v1_7 + 8;
    (((Rec_func_800C7A2C_D_80176300 *) gDrawListWritePtr)->m8) = 0xB8000000;
    (((Rec_func_800C7A2C_temp_v1_7 *) temp_v1_7)->m4) = 0;
    D_8004011C.value += 8;
    (((Rec_func_800C7A2C_temp_t0_2 *) temp_t0_2)->m0) = 0x06000000;
    (((Rec_func_800C7A2C_temp_t0_2 *) temp_t0_2)->m4) = (void *) ((((gActiveBufferIndex[0] << 16) >> 16) * 40972) + &gRdpMainCmdBuf);
}

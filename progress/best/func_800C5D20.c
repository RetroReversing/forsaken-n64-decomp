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

void guScaleF(void *, f32, f32, f32);
void guTranslateF(void *, f32, f32, f32);
s32 func_800C5AE8();
s32 func_800C8F7C();
s32 guMtxCatF();
s32 guMtxF2L();
extern void *D_8004011C;
extern f32 D_800B8AA8;
extern f32 D_800B8AAC;
extern f32 D_800B8AB0;
extern s32 gSceneFrameCounter;
extern u16 gSceneStateFlags;
extern s16 gFadeProgress;
extern s32 D_800E54C0[][2];

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800C5D20_D_8004011C;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C5D20_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C5D20_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C5D20_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C5D20_temp_v1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
} Rec_func_800C5D20_temp_a2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C5D20_temp_v1_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C5D20_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C5D20_temp_t0;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
void func_800C5D20(s32 *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, u16 arg5, f32 arg6, s32 arg7) {
    void *p8004011C;
    u8 sp10[0x40];
    u8 sp50[0x40];
    f32 temp_ft0;
    f32 var_fs0;
    s16 var_s0_2;
    s32 temp_s3;
    
    short var_s0 ;
    void *temp_a0;
    
    void *temp_a2;
    void *temp_t0;
    
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    var_s0 = arg5;
    temp_s3 = func_800C5AE8(arg0);
    temp_ft0 = 0.75f;
    temp_ft0 *= arg6;
    if (gSceneStateFlags & 8) {
        var_s0 = (u16) (s32) ((f32) gFadeProgress * 0.023529414f);
    }
    if ((s16) var_s0 != 6) {
        if ((s16) var_s0 != 0) {
            if ((s16) var_s0 >= 7) {
                var_s0_2 = var_s0 - 5;
            } else {
                var_s0_2 = 5 - var_s0;
            }
            var_fs0 = temp_ft0 * ((f32) var_s0_2 * 0.2f);
        } else {
            var_fs0 = temp_ft0;
        }
        guTranslateF(sp10, arg1, arg2, arg3);
        if (arg0 != NULL) {
            guMtxCatF(arg0, sp10, sp10);
        }
        switch (arg7) {
        case 2:
            {
                do { do { do { temp_a0 = (void *)(D_8004011C); temp_a0 = (void *)((char *)temp_a0 + (s32)(8));
                    p8004011C = D_8004011C;
                    (((Rec_func_800C5D20_D_8004011C *) p8004011C)->m0) = 0xFCFFFFFF;
                    p8004011C = D_8004011C;
                    (((Rec_func_800C5D20_D_8004011C *) p8004011C)->m4) = 0xFFFCF279;
                    { void *__fence_temp_a0; do { __fence_temp_a0 = temp_a0; } while (0); D_8004011C = __fence_temp_a0; } } while (0);
                    D_8004011C = temp_a0 + 8; } while (0);
                    (((Rec_func_800C5D20_D_8004011C *) D_8004011C)->m8) = 0xB7000000; } while (0);
                    (((Rec_func_800C5D20_temp_v0 *) temp_a0)->m4) = 0x20000;
            }
            break;
        case 1:
            {
                var_s0 = 0x800000;
            if (gSceneFrameCounter & 1) {
                var_s0 = 0xFF0000;
            }
            p8004011C = D_8004011C;
            temp_a0 = p8004011C;
            do { { s32 old, add, sum; do { do { do { do { old = D_8004011C; } while (0); } while (0); } while (0); } while (0);add = 8;sum = old + add;do { do { D_8004011C = sum; } while (0); } while (0); }
            {
                s32 temp;
                __typeof__((((Rec_func_800C5D20_temp_a0 *) temp_a0)->m0)) *storeView = &(((Rec_func_800C5D20_temp_a0 *) temp_a0)->m0);
                temp = (s32) (var_s0 | 0xFF);
                storeView[0] = 0xFA000000;
                storeView[1] = temp;
            } } while (0);
            temp_v1_2 = (*(M2CCommandPair **) &D_8004011C)++;
            (((Rec_func_800C5D20_temp_v1_2 *) temp_v1_2)->m0) = 0xFC11B223;
            (((Rec_func_800C5D20_temp_v1_2 *) temp_v1_2)->m4) = 0xFF67CFE7;
            }
            break;
        default:
            {
                temp_v1 = (*(M2CCommandPair **) &D_8004011C)++;
                (((Rec_func_800C5D20_temp_v1 *) temp_v1)->m0) = 0xFC123224;
                (((Rec_func_800C5D20_temp_v1 *) temp_v1)->m4) = 0xFF67CFE7;
                func_800C8F7C(arg4);
            }
            break;
        }
        guScaleF(sp50, var_fs0, var_fs0, var_fs0);
        guMtxCatF(sp50, sp10, sp10);
        guMtxF2L(sp10, temp_s3);
        do { p8004011C = D_8004011C;
        temp_a2 = (void *)(p8004011C); temp_a2 = (void *)((char *)temp_a2 + (s32)(8));
        (((Rec_func_800C5D20_D_8004011C *) D_8004011C)->m0) = 0x01040040; } while (0);
        (((Rec_func_800C5D20_D_8004011C *) D_8004011C)->m4) = temp_s3;
        (((Rec_func_800C5D20_D_8004011C *) D_8004011C)->m8) = 0x06000000;
        {  do { temp_v1 = temp_a2; } while (0); temp_v1_3 = temp_v1 + 8; }
        temp_a0 = temp_a2 + 0x10;
        temp_t0 = temp_a2 + 0x18;
        D_8004011C = temp_a2;
        D_8004011C = temp_v1_3;
        (((Rec_func_800C5D20_temp_a2 *) temp_a2)->m8) = 0xBD000000;
        D_8004011C = temp_a0;
        D_8004011C = temp_t0;
        (((Rec_func_800C5D20_temp_a2 *) temp_a2)->m4) = (s32) *(s32 *)D_800E54C0[arg4][0];
        (((Rec_func_800C5D20_temp_v1_3 *) temp_v1_3)->m4) = 0;
        (((Rec_func_800C5D20_temp_a2 *) temp_a2)->m10) = 0xFA000000;
        (((Rec_func_800C5D20_temp_a1 *) temp_a0)->m4) = -1;
        if (arg7 == 2) {
            D_8004011C = temp_a2 + 0x20;
            (((Rec_func_800C5D20_temp_a2 *) temp_a2)->m18) = 0xB6000000;
            (((Rec_func_800C5D20_temp_t0 *) temp_t0)->m4) = 0x20000;
        }
    }
}

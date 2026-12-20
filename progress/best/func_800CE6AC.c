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

float cosf(float);
s32 sfxStart(s32, s32, f32);
s32 func_800C5A24();
s32 func_800C5D20(s32 *, s32, s32, s32, s32, s32, f32, s32);
s32 queueSpriteDraw();
s32 func_800C94A0();
s32 guRotateRPYF(s32 *, f32, f32, f32);
extern char D_800E22FC[];
extern s32 D_800E23D0;
extern s16 D_800E286C;
extern s16 D_800E286E;
extern f32 D_800E2870;
extern f32 D_800E2874;
extern char gMenuScreenDesc[];
extern u16 D_800E5394;
extern u16 D_800E5396;
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern u16 gFadeProgress;
extern s32 *gActiveDataPtr;
extern void *D_80176318;
extern u16 gListSelectedIndex;

typedef struct { f32 __repair_v[3]; } __repair_vec3;
struct __rows_D_800E53A0_4 { char pad[0x28]; struct { s32 m0; } e[1]; };
typedef struct {
    s32 m0;
} Rec_func_800CE6AC_p80176318;
typedef struct {
    char pad0[0x28];
    s32 m28;
} Rec_func_800CE6AC___repair_addr;
typedef struct {
    s32 m0;
    s16 m4;
} Rec_func_800CE6AC_D_80176318;
typedef struct {
    s32 m0;
    u16 m4;
    s16 m6;
    f32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_800CE6AC_temp_s1;

void func_800CE6AC(void) {
  u32 guard_value;

    s32 sp30[18];
    f32 temp_fa0;
    f32 temp_fv1;
    s16 temp_v0_2;
    s16 var_s0;
    s32 temp_a0;
    volatile s32 temp_a0_2;
    
    s32 var_s4;
    s32 var_v0_2;
    u16 temp_s7;
    void *temp_s1;
  s32 __repair_narrow_D_800E5456;

    guard_value = (gListSelectedIndex * 0x30); temp_s1 = (((Rec_func_800CE6AC_p80176318 *) D_80176318)->m0) + guard_value;
    temp_s7 = gFadeProgress;
    if (!(gSceneStateFlags & 8))
    {
        if (D_800E286C == 0)
        {

            if ((((Rec_func_800CE6AC___repair_addr *) ((char *)(((gActiveSlotIndex * 4) + gSaveSlotTable))))->m28) & 0x8000)
            {
                do { sfxStart(0x3E, 0, 1.0f);
                gActiveDataPtr = gMenuScreenDesc; } while (0);
                gSceneStateFlags |= 0xA;
            }
            if ((((((struct __rows_D_800E53A0_4 *)gSaveSlotTable)->e[gActiveSlotIndex].m0)) & 8) || ((((struct __rows_D_800E53A0_4 *)gSaveSlotTable)->e[gActiveSlotIndex].m0) & 0x800))
            {
                if (gListSelectedIndex != 0)
                {
                    D_800E5396 = gListSelectedIndex;
                    D_800E5394 = gListSelectedIndex - 1;
                    D_800E286C = 1;
                }
                else
                {
                    goto block_9;
                }
            }
            else
            {
block_9:
                if ((((((struct __rows_D_800E53A0_4 *)gSaveSlotTable)->e[gActiveSlotIndex].m0) & 4) || ((((struct __rows_D_800E53A0_4 *)gSaveSlotTable)->e[gActiveSlotIndex].m0) & 0x400)) && ((s32) gListSelectedIndex < ((((Rec_func_800CE6AC_D_80176318 *) D_80176318)->m4) - 1)))
                {
                    D_800E5396 = gListSelectedIndex;
                    D_800E5394 = gListSelectedIndex + 1;
                    D_800E286C = 1;
                }
            }
        }
        else
        {
            goto block_14;
        }
    }
    else if (D_800E286C != 0)
    {
block_14:
        if (D_800E286C == 1)
        {
            s16 var_v0 = (u16) D_800E286E + 0x1E;
            if ((D_800E286E + 0x1E) >= 0xFF)
            {
                D_800E286C = -1;
                do { do { temp_a0 = (((Rec_func_800CE6AC_D_80176318 *) D_80176318)->m0); } while (0); } while (0);
                gListSelectedIndex = D_800E5394;
                if ((((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m6) == M2C_FIELD((((s16) D_800E5394 * 0x30) + temp_a0), s16 *, 6))
                {
                    (*(__repair_vec3 *) ((s8 *) ((temp_a0 + (gListSelectedIndex * 0x30))) + 0x18)) = (*(__repair_vec3 *) ((s8 *) (temp_s1) + 0x18));
                }
            }
            else
            {
                goto block_20;
            }
        }
        else
        {
            s16 var_v0 = (u16) D_800E286E - 0x1E;
            if (D_800E286E < 0x1E)
            {
                D_800E286E = 0;
                D_800E286C = 0;
            }
            else
            {
block_20:
                D_800E286E = var_v0;
            }
        }
        gFadeProgress = (u16) D_800E286E;
        if (M2C_FIELD((((s16) D_800E5396 * 0x30) + (((Rec_func_800CE6AC_p80176318 *) D_80176318)->m0)), s16 *, 6) != M2C_FIELD((((s16) D_800E5394 * 0x30) + (((Rec_func_800CE6AC_p80176318 *) D_80176318)->m0)), s16 *, 6))
        {
            var_s4 = (s32) ((f32) (s16) (u16) D_800E286E * 0.023529414f);
        }
        else
        {
            goto block_24;
        }
    }
    else
    {
block_24:
        var_s4 = 0;
    }
    do { func_800C5A24((((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m0), D_800E22FC, (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m4)); } while (0);
    func_800C94A0(D_800E23D0, D_800E22FC, (s16) (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m4), 0, 0);
    (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m18) += (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m24);
    (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m1C) += (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m28);
    (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m20) = ((((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m2C) + (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m20));
    guRotateRPYF(&sp30, (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m18), (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m1C), (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m20));
    var_v0_2 = var_s4;
    var_v0_2 <<= 0x10;
    if (((((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m6) != 0x18) && (var_v0_2 = var_s4 << 0x10, ((((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m6) != 0x1B)) && (var_v0_2 = var_s4 << 0x10, ((((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m6) != 0x1E)) && (var_v0_2 = var_s4 << 0x10, ((((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m6) != 0x21)))
    {
        var_v0_2 = var_s4 << 0x10;
        if ((((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m6) == 0x2A)
        {
            goto block_32;
        }
        do { func_800C5D20(&sp30, (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->mC), (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m10), (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m14), (s32) (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m6), (s32) (s16) var_s4, (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m8), 1); } while (0);
    }
    else
    {
block_32:
        func_800C5D20(&sp30, (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->mC), (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m10), (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m14), (s32) (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m6), var_v0_2 >> 0x10, (((Rec_func_800CE6AC_temp_s1 *) temp_s1)->m8), 2);
    }
    temp_fa0 = D_800E2870 + D_800E2874;
    gFadeProgress = temp_s7;
    D_800E2870 = temp_fa0;
    temp_fv1 = cosf(temp_fa0) * 64.0f;
    if (!(2147483600.0f <= temp_fv1))
    {
        var_v0_2 = (s32) temp_fv1;
    }
    else
    {
        var_v0_2 = temp_fv1 - 2147483600.0f;
        var_v0_2 |= 0x80000000;
    }
    var_v0_2 &= 0xFF;
    var_v0_2 = var_v0_2 + 0xB4;
    __repair_narrow_D_800E5456 = (s16) gFadeProgress;
    guard_value = ((__repair_narrow_D_800E5456) >= var_v0_2);
    var_s0 = 0;
    if (guard_value)
    {
    }
    else
    {
      var_s0 = var_v0_2 - gFadeProgress;
    }
    if ((s32) gListSelectedIndex < ((((Rec_func_800CE6AC_D_80176318 *) D_80176318)->m4) - 1))
    {
        temp_v0_2 = var_s0 - gFadeProgress;
        if ((__repair_narrow_D_800E5456) >= var_s0)
        {
            var_s0 = 0;
            queueSpriteDraw(0x3C, 0xBC, 0x20, 0x10, 0, 0);
        }
        else
        {
            var_s0 = temp_v0_2;
            do { queueSpriteDraw(0x3C, 0xBC, 0x20, 0x10, temp_v0_2 & 0xFF, 0); } while (0);
        }
    }
    if (gListSelectedIndex != 0)
    {
        if ((s16) gFadeProgress >= var_s0)
        {
            queueSpriteDraw(0x3C, 0x6A, 0x20, 0x10, 0, 0);
            return;
        }
        queueSpriteDraw(0x3C, 0x6A, 0x20, 0x10, (unsigned char)(var_s0 - gFadeProgress), 0);
    }
}

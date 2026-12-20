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

s32 alSndpGetState(void *); /* matched callee */
void sndPlayerSetSoundId(void *, s16); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
s16 alSndpAllocate(void *, s32, s32, void *);       /* extern */
M2C_UNK alSndpPlay(void *);                         /* extern */
M2C_UNK alSndpSetFXMix(void *, u8);                 /* extern */
M2C_UNK alSndpSetPan(void *, u8);                   /* extern */
M2C_UNK alSndpSetPitch(void *, s32);                /* extern */
M2C_UNK alSndpSetVol(void *, s16);                  /* extern */
M2C_UNK alSndpStop(void *);                         /* extern */
M2C_UNK func_800143A0(void *, s16);                 /* extern */
M2C_UNK osInvalDCache(void *, M2C_UNK);             /* extern */
extern f32 gSfxFadeLevelMax;
extern u16 D_800233B2;
extern void *volatile D_800233D0;
extern u8 D_800465A0[];
extern M2C_UNK D_80047DE0;
extern const s32 D_80047FC0;
extern s32 sfxFadeState;
extern f32 sfxFadeLevel;
extern f32 D_8007B1BC;
extern u16 D_8007B9B4;

typedef struct {
    s32 m0;
    u16 m4;
} Rec_func_80007B54_var_s0;
typedef struct {
    s32 m0;
    s32 m4;
    u32 m8;
    s32 mC;
    s32 m10;
} Rec_func_80007B54_sp10;
typedef struct {
    s32 m0;
    char pad4[0xC];
    u16 m10;
} Rec_func_80007B54_var_s0_3;

void func_80007B54(void) {
    void *sp10;
    M2C_UNK (*temp_a0)();
    M2C_UNK (*temp_v0)();
    M2C_UNK (*temp_v0_3)(M2C_UNK (*)(), u32, s32, void *);
    M2C_UNK (*temp_v0_4)();
    M2C_UNK *var_s0;
    f32 temp_fv1_2;
    f32 var_fv0;
    s16 temp_v0_2;
    s16 var_s2;
    s16 var_v0;
    s16 var_v0_3;
    s32 temp_a2;
    s32 temp_fv1;
    s32 temp_v1;
    s32 var_v0_2;
    u32 temp_a1;
    void *var_a3;
    void *var_s3;

    D_8007B9B4 = 0;
    var_s2 = 0;
    var_s0 = D_800465A0;
    var_s3 = D_800465A0 + 4;
    do
    {
        { long long phantom_wide = temp_v0_2; }
        do { temp_v1 = (((Rec_func_80007B54_var_s0 *) var_s0)->m0); } while (0);
        if (temp_v1 != 1)
        {
            int temp;
            temp = var_s2 + 1;
            var_v0 = temp;
            if (temp_v1 != 0)
            {
                if (temp_v1 != 3)
                {
                    var_v0 = var_s2 + 1;
                    if (temp_v1 != 4)
                    {
                        goto block_15;}
                    else
                    {
                        sndPlayerSetSoundId(D_800233D0, (s16) (((Rec_func_80007B54_var_s0 *) var_s0)->m4));
                        goto block_14;
                    }
                }
                else
                {
                    goto block_6;
                }
            }
            else
            {
                goto block_15;
            }
        }
        else
        {
block_6:
            sndPlayerSetSoundId(D_800233D0, (s16) (((Rec_func_80007B54_var_s0 *) var_s0)->m4));
            if (alSndpGetState(D_800233D0) == 0)
            {
                do { func_800143A0(D_800233D0, (s16) (((Rec_func_80007B54_var_s0 *) var_s0)->m4));
                temp_v0 = M2C_FIELD(var_s3, M2C_UNK (**)(), 0x10);
                if (temp_v0 != NULL)
                {
                    temp_v0();
                }
                (((Rec_func_80007B54_var_s0 *) var_s0)->m0) = 0; } while (0);
                var_v0 = var_s2 + 1;
            }
            else if ((D_800233B2 == 0) || ((((Rec_func_80007B54_var_s0 *) var_s0)->m0) != 1))
            {
                do { D_8007B9B4 += 1; } while (0);
                var_v0 = var_s2 + 1;
            }
            else
            {
block_14:
                alSndpStop(D_800233D0);
                (((Rec_func_80007B54_var_s0 *) var_s0)->m0) = 3;
                var_v0 = var_s2 + 1;
            }
block_15:
            var_s2 = var_v0;
        }
        var_s3 += 0x18;
        var_s0 += 6;
    } while (var_v0 < 0x10);
    while (osRecvMesg(&D_80047DE0, &sp10, 0) != -1)
    {
        osInvalDCache(sp10, 0x18);
        var_s2 = 0;
        var_s0 = D_800465A0;
        var_a3 = D_800465A0 + 8;
loop_20:
        temp_v0_2 = var_s2 + 1;
        if (M2C_FIELD(var_s0, s32 *, 0) == 0)
        {
            temp_a2 = (((Rec_func_80007B54_sp10 *) sp10)->mC);
            temp_a1 = (((Rec_func_80007B54_sp10 *) sp10)->m8);
            M2C_FIELD(var_s0, s32 *, 0) = (s32) (((Rec_func_80007B54_sp10 *) sp10)->m0);
            do {
                M2C_FIELD(var_s0, s32 *, 4) = (s32) (((Rec_func_80007B54_sp10 *) sp10)->m4);
            } while (0);
            M2C_FIELD(var_s0, u32 *, 8) = temp_a1;
            M2C_FIELD(var_s0, s32 *, 0xC) = temp_a2;
            temp_a0 = M2C_FIELD(sp10, M2C_UNK (**)(), 0x14);
            do {
                M2C_FIELD(var_s0, s32 *, 0x10) = (s32) (((Rec_func_80007B54_sp10 *) sp10)->m10);
            } while (0);
            M2C_FIELD(var_s0, M2C_UNK (**)(), 0x14) = temp_a0;
            temp_fv1 = (s32) (sfxFadeLevel * (f32) (s16) (u16) M2C_FIELD(var_s0, s32 *, 0x10));
            if (temp_fv1 < 0x3E9)
            {
                temp_v0_3 = M2C_FIELD(var_a3, M2C_UNK (**)(M2C_UNK (*)(), u32, s32, void *), 0xC);
                if (temp_v0_3 != NULL)
                {
                    temp_v0_3(temp_a0, temp_a1, temp_a2, var_a3);
                }
                goto block_26;
            }
            M2C_FIELD(var_s0, s32 *, 4) = alSndpAllocate(D_800233D0, M2C_FIELD(((M2C_FIELD(var_s0, u32 *, 8) * 4) + D_80047FC0), s32 *, 0x10), temp_a2, var_a3);
            if (!((u16) M2C_FIELD(var_s0, s32 *, 4) & 0x8000))
            {
                sndPlayerSetSoundId(D_800233D0, (s16) (u16) M2C_FIELD(var_s0, s32 *, 4));
                alSndpSetPitch(D_800233D0, M2C_FIELD(var_s0, s32 *, 0xC));
                alSndpSetFXMix(D_800233D0, M2C_FIELD(var_s0, u8 *, 0x13));
                alSndpSetPan(D_800233D0, M2C_FIELD(var_s0, u8 *, 0x12));
                alSndpSetVol(D_800233D0, (s16) temp_fv1);
                alSndpPlay(D_800233D0);
                M2C_FIELD(var_s0, s32 *, 0) = 1;
            }
            else
            {
                if ((u32) M2C_FIELD(var_s0, u32 *, 8) < 0x72U)
                {
block_26:
                    M2C_FIELD(var_s0, s32 *, 0) = 0;
                }
            }
            var_v0_2 = var_s2 << 0x10;
        }
        else
        {
            var_s2 = temp_v0_2;
            var_a3 += 0x18;
            var_s0 += 6;
            if (temp_v0_2 >= 0x10)
            {
                var_v0_2 = var_s2 << 0x10;
            }
            else
            {
                goto loop_20;
            }
        }
        if ((var_v0_2 >> 0x10) == 0x10)
        {
            temp_v0_4 = M2C_FIELD(sp10, M2C_UNK (**)(), 0x14);
            if (temp_v0_4 != NULL)
            {
                temp_v0_4();
            }
        }
        (((Rec_func_80007B54_sp10 *) sp10)->m0) = 0;
        osInvalDCache(sp10, 0x18);
    }
    if (sfxFadeState != 0)
    {
        var_s2 = 0;
        var_s0 = D_800465A0;
        do
        {
            if ((((Rec_func_80007B54_var_s0_3 *) var_s0)->m0) == 1)
            {
                if ((s32) ((f32) (s16) (((Rec_func_80007B54_var_s0_3 *) var_s0)->m10) * sfxFadeLevel) < 0x3E9)
                {
                    (((Rec_func_80007B54_var_s0_3 *) var_s0)->m0) = 4;
                }
            }
            var_v0_3 = var_s2 + 1;
            var_s2 = var_v0_3;
            var_s0 += 6;
        } while (var_v0_3 < 0x10);
    }
    if (sfxFadeState != 1)
    {
        if ((sfxFadeState != 0)) {
            if ((sfxFadeState == 2)) {
            sfxFadeState = 0;
            }
        }
    } else {
        temp_fv1_2 = sfxFadeLevel + D_8007B1BC;
        var_fv0 = 0.0f;
        sfxFadeLevel = temp_fv1_2;
        if ((temp_fv1_2 <= 0.0f) || (var_fv0 = 1.0f, (var_fv0 <= temp_fv1_2)))
        {
            sfxFadeLevel = var_fv0;
            sfxFadeState = 0;
        }
    }
}

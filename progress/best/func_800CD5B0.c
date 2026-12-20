/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 sprintf();
extern s16 gPhase;
extern s16 gPhaseIndex;
extern s16 D_8002209A;
extern s32 gPhaseFlags;
extern f32 D_800220A0;
extern s32 gLanguageIndex;
extern f32 D_800B99E8;
extern s32 gMissionNameTable[][5];
extern char D_800DD4D0[];
extern s32 D_800DD55C[][5];
extern char D_800DD65C[];
extern char D_800DD7C8[];
extern char D_800DD7DC[];
extern char D_800DD7F0[];
extern s32 D_800DD804[][5];

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x30];
    s32 m38;
} Rec_func_800CD5B0_temp_t0;
typedef struct {
    char pad0[0x64];
    void *m64;
    char pad68[0x30];
    void *m98;
    char pad9C[0x30];
    void *mCC;
    char padD0[0x30];
    void *m100;
} Rec_func_800CD5B0_D_800DD65C;

void func_800CD5B0(void) {

    
    s32 temp_fv1;
    f32 temp;
    

    { do {  } while (0); }
    (((Rec_func_800CD5B0_temp_t0 *) ((gLanguageIndex * 4) + D_800DD65C))->m4) = (s32) gMissionNameTable[gPhaseIndex][gLanguageIndex];

    sprintf((((Rec_func_800CD5B0_temp_t0 *) ((gLanguageIndex * 4) + D_800DD65C))->m38), "%s%s", *(s32 *)((gLanguageIndex * 4) + D_800DD7C8), D_800DD804[temp_fv1 = (s32) M2C_FIELD(((char *)((((Rec_func_800CD5B0_D_800DD65C *) D_800DD65C)->m64))), f32 *, 4)][gLanguageIndex]);
    if (temp_fv1 != 0) {
        gPhaseFlags |= 0x400;
    } else {
        gPhaseFlags &= ~0x400;
    }
    
    temp_fv1 = (s32) M2C_FIELD((((Rec_func_800CD5B0_D_800DD65C *) D_800DD65C)->m98), f32 *, 4);
    loop_goto_1:
    {
 sprintf(M2C_FIELD(((gLanguageIndex * 4) + D_800DD65C), s32 *, 0x6C), "%s%s", *(s32 *)((gLanguageIndex * 4) + D_800DD7DC), D_800DD804[temp_fv1][gLanguageIndex]);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    if (temp_fv1 != 0) {
        gPhaseFlags |= 0x800;
    } else {
        gPhaseFlags &= ~0x800;
    }
    temp_fv1 = (s32) M2C_FIELD((((Rec_func_800CD5B0_D_800DD65C *) D_800DD65C)->mCC), f32 *, 4);
    
    sprintf(M2C_FIELD(((gLanguageIndex * 4) + D_800DD65C), s32 *, 0xA0), "%s%s", *(s32 *)((gLanguageIndex * 4) + D_800DD7F0), D_800DD55C[temp_fv1][gLanguageIndex]);
    
    temp = (f32) temp_fv1 * D_800B99E8;
    D_800220A0 = temp;
    sprintf(M2C_FIELD(((gLanguageIndex * 4) + D_800DD65C), s32 *, 0xD4), "%s%d", *(s32 *)((gLanguageIndex * 4) + ((gPhase * 0x14) + D_800DD4D0)), (temp_fv1 = (s32) M2C_FIELD((((Rec_func_800CD5B0_D_800DD65C *) D_800DD65C)->m100), f32 *, 4)));
    D_8002209A = (s16) temp_fv1;
}

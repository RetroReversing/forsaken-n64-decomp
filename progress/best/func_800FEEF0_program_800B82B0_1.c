/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
typedef long	Mtx_t[4][4];
typedef union {
    Mtx_t		m;
    long long int	force_structure_alignment;
} Mtx;
void func_8010A698_program_800B82B0_1(void *arg0, f32 arg1);
void guMtxF2L(float src[4][4], Mtx *mtx);
void guRotateRPYF(float mf[4][4], float roll, float pitch, float heading);
s32 func_800E33F4_program_800B82B0_1();
Mtx *func_80108B6C_program_800B82B0_1();
s32 func_80108D8C_program_800B82B0_1(f32 *, f32 (*)[4], f32 (*)[4]); /* extern */
extern f32 D_800BA16C_program_800B82B0_1;
extern f32 D_801E7570_program_800B82B0_1[4];
extern void *gDisplayListPtr;

typedef struct {
    s32 m0;
    void *m4;
    s32 m8;
} Rec_func_800FEEF0_program_800B82B0_1_gDisplayListPtr;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_800FEEF0_program_800B82B0_1_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800FEEF0_program_800B82B0_1_temp_a2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800FEEF0_program_800B82B0_1_temp_s1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800FEEF0_program_800B82B0_1_temp_v1;

void func_800FEEF0_program_800B82B0_1(void *arg0, s32 arg1) {
    s32 sp10[16];
    Mtx *temp_s1;
    f32 temp_fs0;
    s32 temp_s2;
    void *temp_a1;
    void *temp_a2;
    void *temp_s1_2;
    void *temp_v1;

    if (arg1 >= 0) {
        temp_s2 = arg1 & 0x3F;
        temp_fs0 = (f32) temp_s2;
        temp_s1 = func_80108B6C_program_800B82B0_1();
        func_8010A698_program_800B82B0_1(arg0, temp_fs0 * D_800BA16C_program_800B82B0_1);
        guRotateRPYF((f32 (*)[4]) &sp10[0], temp_fs0, 0.0f, (f32) (temp_s2 * 2));
        func_80108D8C_program_800B82B0_1(&sp10[0], (f32 (*)[4]) D_801E7570_program_800B82B0_1, (f32 (*)[4]) D_801E7570_program_800B82B0_1);
        guMtxF2L((f32 (*)[4]) D_801E7570_program_800B82B0_1, temp_s1);
        temp_a1 = (s8 *)gDisplayListPtr + 8;
        temp_a2 = temp_a1 + 8;
        (((Rec_func_800FEEF0_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m0) = 0x01040040;
        (((Rec_func_800FEEF0_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m4) = temp_s1;
        (((Rec_func_800FEEF0_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m8) = 0xFA000000;
        temp_s1_2 = temp_a1 + 0x10;
        (((Rec_func_800FEEF0_program_800B82B0_1_temp_a1 *) temp_a1)->m4) = (s32) (((0x3F - temp_s2) * 4) | ~0xFF);
        (((Rec_func_800FEEF0_program_800B82B0_1_temp_a1 *) temp_a1)->m8) = 0xB6000000;
        (((Rec_func_800FEEF0_program_800B82B0_1_temp_a2 *) temp_a2)->m4) = 0x3000;
        gDisplayListPtr = temp_a1;
        gDisplayListPtr = temp_a2;
        gDisplayListPtr = temp_s1_2;
        gDisplayListPtr = temp_a1 + 0x18;
        (((Rec_func_800FEEF0_program_800B82B0_1_temp_a1 *) temp_a1)->m10) = 0x06000000;
        (((Rec_func_800FEEF0_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m4) = func_800E33F4_program_800B82B0_1(0x2B, temp_a1, temp_a2);
        temp_v1 = (s8 *)gDisplayListPtr + 8;
        (((Rec_func_800FEEF0_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m0) = 0xB7000000;
        (((Rec_func_800FEEF0_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m4) = (Mtx *)0x2000;
        gDisplayListPtr = temp_v1;
        gDisplayListPtr = temp_v1 + 8;
        (((Rec_func_800FEEF0_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m8) = 0xBD000000;
        (((Rec_func_800FEEF0_program_800B82B0_1_temp_v1 *) temp_v1)->m4) = 0;
    }
}

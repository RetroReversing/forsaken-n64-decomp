/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
typedef long	Mtx_t[4][4];
typedef union {
    Mtx_t		m;
    long long int	force_structure_alignment;
} Mtx;
void func_8010A628_program_800B82B0_1();
void guMtxF2L(float src[4][4], Mtx *mtx);
s32 func_800E33F4_program_800B82B0_1();
void *func_800FD9D4_program_800B82B0_1();
Mtx *func_80108B6C_program_800B82B0_1();
extern char D_80135BB8_program_800B82B0_1[];
extern f32 D_801E7570_program_800B82B0_1[4];
extern void *gDisplayListPtr;

typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8010A878_program_800B82B0_1_gDisplayListPtr;
typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x5A];
    u8 m86;
} Rec_func_8010A878_program_800B82B0_1_arg0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8010A878_program_800B82B0_1_temp_a1;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
} Rec_func_8010A878_program_800B82B0_1_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8010A878_program_800B82B0_1_temp_s1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8010A878_program_800B82B0_1_temp_a0_2;

void func_8010A878_program_800B82B0_1(void *arg0) {
    Mtx *temp_s2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u8 temp_s1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_s1_2;

    temp_s2 = func_80108B6C_program_800B82B0_1();
    func_8010A628_program_800B82B0_1(arg0);
    guMtxF2L((f32 (*)[4]) D_801E7570_program_800B82B0_1, temp_s2);
    (((Rec_func_8010A878_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m0) = 0x01040040;
    (((Rec_func_8010A878_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m4) = temp_s2;
    gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
    temp_s1 = *((((Rec_func_8010A878_program_800B82B0_1_arg0 *) arg0)->m86) + (s8 *)&D_80135BB8_program_800B82B0_1);
    temp_a1 = gDisplayListPtr;
    temp_a0 = func_800FD9D4_program_800B82B0_1((((Rec_func_8010A878_program_800B82B0_1_arg0 *) arg0)->m28), arg0);
    gDisplayListPtr = temp_a1 + 8;
    (((Rec_func_8010A878_program_800B82B0_1_temp_a1 *) temp_a1)->m0) = 0xFA000000;
    var_v1 = 0x40000000;
    if ((u8) (((Rec_func_8010A878_program_800B82B0_1_temp_a0 *) temp_a0)->m0) >= 0x41U) {
        var_v1 = (((Rec_func_8010A878_program_800B82B0_1_temp_a0 *) temp_a0)->m0) << 0x18;
    }
    if ((u8) (((Rec_func_8010A878_program_800B82B0_1_temp_a0 *) temp_a0)->m1) < 0x41U) {
        var_v0 = 0x400000;
    } else {
        var_v0 = (((Rec_func_8010A878_program_800B82B0_1_temp_a0 *) temp_a0)->m1) << 0x10;
    }
    temp_v1 = var_v1 | var_v0;
    if ((u8) (((Rec_func_8010A878_program_800B82B0_1_temp_a0 *) temp_a0)->m2) < 0x41U) {
        var_v1_2 = temp_v1 | 0x40FF;
    } else {
        var_v1_2 = temp_v1 | ((((Rec_func_8010A878_program_800B82B0_1_temp_a0 *) temp_a0)->m2) << 8) | 0xFF;
    }
    (((Rec_func_8010A878_program_800B82B0_1_temp_a1 *) temp_a1)->m4) = var_v1_2;
    temp_s1_2 = gDisplayListPtr;
    gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
    (((Rec_func_8010A878_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m0) = 0x06000000;
    (((Rec_func_8010A878_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m4) = func_800E33F4_program_800B82B0_1(temp_s1, temp_a1);
    temp_a0_2 = gDisplayListPtr;
    gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
    (((Rec_func_8010A878_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m0) = 0xBD000000;
    (((Rec_func_8010A878_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m4) = 0;
}

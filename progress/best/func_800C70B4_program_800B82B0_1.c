/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_800B4780;
extern s32 D_8011D720_program_800B82B0_1;
extern char gCrashFramebuffer[];
s32 osVirtualToPhysical(s32 vaddr);
extern void *D_80040118;
extern char D_80138BC8_program_800B82B0_1[];
extern void *gDisplayListHead;
extern void *gDisplayListPtr;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
} Rec_func_800C70B4_program_800B82B0_1_temp_v1;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800C70B4_program_800B82B0_1_temp_a3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C70B4_program_800B82B0_1_temp_t0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C70B4_program_800B82B0_1_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C70B4_program_800B82B0_1_temp_s0;

void func_800C70B4_program_800B82B0_1(void) {
    void *temp_a0;
    void *temp_a1;
    void *temp_a3;
    void *temp_s0;
    void *temp_t0;
    void *temp_v1;

    temp_v1 = (D_8011D720_program_800B82B0_1 * 0x4408) + (s8 *)&D_80138BC8_program_800B82B0_1;
    gDisplayListHead = temp_v1;
    temp_a3 = temp_v1 + 8;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_v1 *) temp_v1)->m0) = 0xBC000006;
    temp_t0 = temp_v1 + 0x10;
    D_80040118 = temp_v1 + 0x4000;
    temp_a0 = (D_8011D720_program_800B82B0_1 * 0x25800) + gCrashFramebuffer;
    temp_a1 = temp_v1 + 0x18;
    temp_s0 = temp_v1 + 0x20;
    gDisplayListPtr = temp_v1;
    gDisplayListPtr = temp_a3;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_v1 *) temp_v1)->m4) = 0;
    gDisplayListPtr = temp_t0;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_v1 *) temp_v1)->m8) = 0xBC000406;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_a3 *) temp_a3)->m4) = temp_a0;
    gDisplayListPtr = temp_a1;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_v1 *) temp_v1)->m10) = 0xBC000806;
    gDisplayListPtr = temp_s0;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_t0 *) temp_t0)->m4) = (s32) D_800B4780;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_v1 *) temp_v1)->m18) = 0xE7000000;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_a1 *) temp_a1)->m4) = 0;
    gDisplayListPtr = temp_v1 + 0x28;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_v1 *) temp_v1)->m20) = 0xFF10013F;
    (((Rec_func_800C70B4_program_800B82B0_1_temp_s0 *) temp_s0)->m4) = osVirtualToPhysical((s32) temp_a0);
}

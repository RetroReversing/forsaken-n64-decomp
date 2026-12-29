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

s32 func_80108B6C_program_800B82B0_1();
s32 func_80108BC4_program_800B82B0_1();
s32 guMtxF2L();
extern char D_8012A368_program_800B82B0_1[];
extern s32 D_801E7550_program_800B82B0_1;
extern void *D_801E7560_program_800B82B0_1;
extern void *gDisplayListPtr;
extern s32 gSceneStepTable;

void func_8010907C_program_800B82B0_1(void) {
    s32 sp10;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    s32 temp_s4;
    s32 var_s2;
    s32 var_v0;
    void **var_s3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_s0;
    void *temp_v1;

    temp_s4 = func_80108B6C_program_800B82B0_1();
    if (D_801E7550_program_800B82B0_1 != 0) {
        var_s2 = 0;
        temp_v1 = gDisplayListPtr + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x8000;
        temp_a0 = temp_v1 + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xB7000000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0x1000;
        gDisplayListPtr = temp_v1;
        gDisplayListPtr = temp_a0;
        gDisplayListPtr = temp_v1 + 0x10;
        M2C_FIELD(temp_v1, s32 *, 8) = 0xFC119623;
        M2C_FIELD(temp_a0, s32 *, 4) = 0xFF2FFFFF;
        if (D_801E7550_program_800B82B0_1 > 0) {
            var_s3 = &D_801E7560_program_800B82B0_1;
            do {
                temp_s0 = *var_s3;
                func_80108BC4_program_800B82B0_1(temp_s0 + 0x6C, &sp10);
                sp40 = (f32) M2C_FIELD(temp_s0, s16 *, 0);
                sp44 = (f32) M2C_FIELD(temp_s0, s16 *, 2);
                sp48 = (f32) M2C_FIELD(temp_s0, s16 *, 4);
                guMtxF2L(&sp10, temp_s4);
                M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0x01040040;
                M2C_FIELD(gDisplayListPtr, s32 *, 4) = temp_s4;
                temp_a0_2 = gDisplayListPtr + 8;
                gDisplayListPtr = temp_a0_2;
                if (M2C_FIELD(temp_s0, u16 *, 0xC4) != 0) {
                    gDisplayListPtr = temp_a0_2 + 8;
                    var_v0 = -0xE2;
                } else {
                    gDisplayListPtr = temp_a0_2 + 8;
                    var_v0 = -0x9C;
                }
                M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFA000000;
                M2C_FIELD(temp_a0_2, s32 *, 4) = var_v0;
                var_s3 += 4;
                var_s2 += 1;
                temp_a1 = gDisplayListPtr;
                M2C_FIELD(temp_a1, s32 *, 0) = 0x06000000;
                temp_a0_3 = gDisplayListPtr + 8;
                gDisplayListPtr = temp_a0_3;
                gDisplayListPtr = temp_a0_3 + 8;
                M2C_FIELD(temp_a1, s32 *, 4) = (s32) *(s32 *)*((M2C_FIELD(((M2C_FIELD(temp_s0, s16 *, 0xF4) * 2) + &gSceneStepTable), u8 *, 1) * 4) + D_8012A368_program_800B82B0_1);
                M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xBD000000;
                M2C_FIELD(temp_a0_3, s32 *, 4) = 0;
            } while (var_s2 < D_801E7550_program_800B82B0_1);
        }
        temp_a0_4 = gDisplayListPtr;
        gDisplayListPtr += 8;
        M2C_FIELD(temp_a0_4, s32 *, 0) = 0xB6000000;
        M2C_FIELD(temp_a0_4, s32 *, 4) = 0x1000;
    }
}

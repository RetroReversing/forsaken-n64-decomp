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

M2C_UNK func_8010EB00_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
extern f32 D_800C4E90_program_800B82B0_1;
extern f32 D_800C4E94_program_800B82B0_1;
extern M2C_UNK D_801280BC_program_800B82B0_1;
extern s16 gMenuSlotIndex;
extern f32 gMissionTimeLimit;
extern s16 gPhase;
extern M2C_UNK gSceneStepTable;

void func_80117824_program_800B82B0_1(void *arg0) {
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    s16 temp_a1;
    s16 temp_a2;

    temp_a2 = M2C_FIELD(arg0, s16 *, 0xF4);
    temp_a1 = *(s32 *)((temp_a2 * 2) + &gSceneStepTable);
    if ((gPhase == 1) && (*(s32 *)((temp_a2 * 4) + &D_801280BC_program_800B82B0_1) != 0)) {
        switch (gMenuSlotIndex) {                   /* switch 1; irregular */
        case 8:                                     /* switch 1 */
            func_8010EB00_program_800B82B0_1(arg0, 0x1C, 2);
            func_8010EB00_program_800B82B0_1(arg0, 0x12, 3);
            func_8010EB00_program_800B82B0_1(arg0, 0x15, 5);
            gMissionTimeLimit = D_800C4E90_program_800B82B0_1;
            return;
        case 6:                                     /* switch 1 */
            gMissionTimeLimit = D_800C4E94_program_800B82B0_1;
            switch (temp_a1) {                      /* switch 2; irregular */
            default:                                /* switch 2 */
                var_a1 = 0x1C;
                var_a2 = 1;
block_14:
                func_8010EB00_program_800B82B0_1(arg0, var_a1, var_a2);
                break;
            case 15:                                /* switch 2 */
                func_8010EB00_program_800B82B0_1(arg0, 0x1C, 1);
                var_a1 = 0x12;
                var_a2 = 3;
                goto block_14;
            }
            break;
        }
    } else {
    }
}

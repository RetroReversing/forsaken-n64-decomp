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

u32 *func_800E35AC_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E35F4_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E3644_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E36AC_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E36D4_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E37D8_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E3800_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E3840_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E387C_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E38BC_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E38E4_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E393C_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E3A44_program_800B82B0_1(u32 *);       /* extern */
u32 *func_800E3A6C_program_800B82B0_1(u32 *);       /* extern */
extern s16 gPhase;

void func_800E3AC4_program_800B82B0_1(void *arg0) {
    u32 *var_a0;
    u32 temp_v1;
    u32 temp_v1_2;

    var_a0 = arg0 + 4;
    if ((M2C_FIELD(arg0, s32 *, 0) == 0x58545241) && (M2C_FIELD(arg0, s32 *, 4) != 0x454E4421)) {
        do {
            if ((gPhase == 1) || (gPhase == 7) || (gPhase == 8) || (gPhase == 9)) {
                temp_v1 = *var_a0;
                switch (temp_v1) {                  /* switch 1; irregular */
                case 0x57555021:                    /* switch 1 */
                    var_a0 = func_800E35AC_program_800B82B0_1(var_a0);
                    break;
                case 0x53465821:                    /* switch 1 */
                    var_a0 = func_800E35F4_program_800B82B0_1(var_a0);
                    break;
                case 0x47462121:                    /* switch 1 */
                    var_a0 = func_800E3644_program_800B82B0_1(var_a0);
                    break;
                case 0x52544C21:                    /* switch 1 */
                    var_a0 = func_800E36AC_program_800B82B0_1(var_a0);
                    break;
                case 0x54524721:                    /* switch 1 */
                    var_a0 = func_800E36D4_program_800B82B0_1(var_a0);
                    break;
                case 0x5A4F4E21:                    /* switch 1 */
                    var_a0 = func_800E37D8_program_800B82B0_1(var_a0);
                    break;
                case 0x57415421:                    /* switch 1 */
                    var_a0 = func_800E3800_program_800B82B0_1(var_a0);
                    break;
                case 0x50544C21:                    /* switch 1 */
                    var_a0 = func_800E3840_program_800B82B0_1(var_a0);
                    break;
                case 0x54585421:                    /* switch 1 */
                    var_a0 = func_800E387C_program_800B82B0_1(var_a0);
                    break;
                case 0x50494321:                    /* switch 1 */
                    var_a0 = func_800E38BC_program_800B82B0_1(var_a0);
                    break;
                case 0x4E4F4421:                    /* switch 1 */
                    var_a0 = func_800E38E4_program_800B82B0_1(var_a0);
                    break;
                case 0x4E4F4424:                    /* switch 1 */
                    if ((u32) ((u16) gPhase - 7) < 3U) {
                        var_a0 = func_800E393C_program_800B82B0_1(var_a0);
                    } else {
block_83:
                        var_a0 = func_800E3A6C_program_800B82B0_1(var_a0);
                    }
                    break;
                case 0x53544121:                    /* switch 1 */
                    var_a0 = func_800E3A44_program_800B82B0_1(var_a0);
                    break;
                case 0x53544124:                    /* switch 1 */
                    if ((u32) ((u16) gPhase - 7) < 2U) {
                        var_a0 = func_800E3A44_program_800B82B0_1(var_a0);
                    } else {
                        goto block_83;
                    }
                    break;
                }
            } else {
                temp_v1_2 = *var_a0;
                switch (temp_v1_2) {                /* switch 2; irregular */
                case 0x50544C21:                    /* switch 2 */
                    var_a0 = func_800E3840_program_800B82B0_1(var_a0);
                    break;
                case 0x57415421:                    /* switch 2 */
                    var_a0 = func_800E3800_program_800B82B0_1(var_a0);
                    break;
                case 0x57555024:                    /* switch 2 */
                    var_a0 = func_800E35AC_program_800B82B0_1(var_a0);
                    break;
                case 0x53465824:                    /* switch 2 */
                    var_a0 = func_800E35F4_program_800B82B0_1(var_a0);
                    break;
                case 0x47462424:                    /* switch 2 */
                    var_a0 = func_800E3644_program_800B82B0_1(var_a0);
                    break;
                case 0x52544C24:                    /* switch 2 */
                    var_a0 = func_800E36AC_program_800B82B0_1(var_a0);
                    break;
                case 0x54524724:                    /* switch 2 */
                    var_a0 = func_800E36D4_program_800B82B0_1(var_a0);
                    break;
                case 0x5A4F4E24:                    /* switch 2 */
                    var_a0 = func_800E37D8_program_800B82B0_1(var_a0);
                    break;
                case 0x54585424:                    /* switch 2 */
                    var_a0 = func_800E387C_program_800B82B0_1(var_a0);
                    break;
                case 0x50494324:                    /* switch 2 */
                    var_a0 = func_800E38BC_program_800B82B0_1(var_a0);
                    break;
                case 0x4E4F4424:                    /* switch 2 */
                    var_a0 = func_800E38E4_program_800B82B0_1(var_a0);
                    break;
                case 0x53544124:                    /* switch 2 */
                    var_a0 = func_800E3A44_program_800B82B0_1(var_a0);
                    break;
                }
            }
        } while (*var_a0 != 0x454E4421);
    }
}

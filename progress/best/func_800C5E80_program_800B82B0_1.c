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

void func_801043FC_program_800B82B0_1(void); /* matched callee */
M2C_UNK debugPrintf();                /* extern */
M2C_UNK func_800C8720_program_800B82B0_1();         /* extern */
M2C_UNK func_800DBC40_program_800B82B0_1(s32 *, M2C_UNK, M2C_UNK); /* extern */
s32 *func_800DD558_program_800B82B0_1(M2C_UNK *);   /* extern */
M2C_UNK func_800E4380_program_800B82B0_1();         /* extern */
M2C_UNK func_800E43EC_program_800B82B0_1();         /* extern */
M2C_UNK func_800E4514_program_800B82B0_1();         /* extern */
u32 func_800E46AC_program_800B82B0_1();             /* extern */
M2C_UNK func_800E47FC_program_800B82B0_1();         /* extern */
M2C_UNK func_800FE400_program_800B82B0_1();         /* extern */
M2C_UNK func_80101900_program_800B82B0_1();         /* extern */
M2C_UNK func_80104C44_program_800B82B0_1();         /* extern */
extern u8 D_8008ED69;
extern M2C_UNK D_800B82C0_program_800B82B0_1;
extern M2C_UNK D_800B8314_program_800B82B0_1;
extern M2C_UNK D_800B832C_program_800B82B0_1;
extern u32 D_8011D708_program_800B82B0_1;
extern s32 *D_8013765C_program_800B82B0_1;
extern s32 *D_80137660_program_800B82B0_1;
extern s32 *D_80137664_program_800B82B0_1;
extern s32 *D_80137668_program_800B82B0_1;
extern s32 *D_80137720_program_800B82B0_1;
extern M2C_UNK D_8014B790_program_800B82B0_1;
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern M2C_UNK *pfsErrorMsg;

void func_800C5E80_program_800B82B0_1(void) {
    M2C_UNK *var_a0;
    s16 temp_v0_2;
    s32 *temp_v0;
    s32 *temp_v0_3;
    s32 *temp_v0_4;
    s32 *temp_v0_5;
    s32 *temp_v0_6;
    s32 *temp_v0_7;
    s32 *var_a0_2;

    func_80101900_program_800B82B0_1();
    func_800C8720_program_800B82B0_1();
    switch (D_8011D708_program_800B82B0_1) {        /* switch 1 */
    case 0:                                         /* switch 1 */
        func_800E4380_program_800B82B0_1();
        D_8011D708_program_800B82B0_1 += 1;
        /* fallthrough */
    case 1:                                         /* switch 1 */
        func_800E43EC_program_800B82B0_1();
        D_8011D708_program_800B82B0_1 += 1;
        /* fallthrough */
    case 2:                                         /* switch 1 */
        func_800E4514_program_800B82B0_1();
        D_8011D708_program_800B82B0_1 += 1;
        func_801043FC_program_800B82B0_1();
        func_80101900_program_800B82B0_1();
        func_800C8720_program_800B82B0_1();
        D_80137720_program_800B82B0_1 = func_800DD558_program_800B82B0_1(&D_800B82C0_program_800B82B0_1);
        D_8013765C_program_800B82B0_1 = func_800DD558_program_800B82B0_1("Total");
        D_80137668_program_800B82B0_1 = func_800DD558_program_800B82B0_1("Branchcondition");
        temp_v0 = func_800DD558_program_800B82B0_1("Beacongen");
        D_80137660_program_800B82B0_1 = temp_v0;
        if (gMenuSlotIndex == 0x13) {
            if ((temp_v0 != NULL) && (gPhaseFlags & 0x2000)) {
                func_800DBC40_program_800B82B0_1(temp_v0, 0, 1);
            }
        }
        temp_v0_2 = (u16) gMenuSlotIndex - 3;
        switch (temp_v0_2) {                        /* switch 2 */
        case 4:                                     /* switch 2 */
            var_a0 = "Bombheld";
block_13:
            D_80137664_program_800B82B0_1 = func_800DD558_program_800B82B0_1(var_a0);
            break;
        case 5:                                     /* switch 2 */
            var_a0 = "Podcarried";
            goto block_13;
        case 0:                                     /* switch 2 */
            var_a0_2 = func_800DD558_program_800B82B0_1("Damage");
            M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 0) = var_a0_2;
block_26:
            if (var_a0_2 == NULL) {
                pfsErrorMsg = &D_800B8314_program_800B82B0_1;
                *var_a0_2 = -1;
            }
            break;
        case 7:                                     /* switch 2 */
            temp_v0_3 = func_800DD558_program_800B82B0_1("Dronestop");
            M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 0) = temp_v0_3;
            if (temp_v0_3 == NULL) {
                debugPrintf(&D_800B832C_program_800B82B0_1);
            }
            temp_v0_4 = func_800DD558_program_800B82B0_1("Point1");
            M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 4) = temp_v0_4;
            if (temp_v0_4 == NULL) {
                debugPrintf(&D_800B832C_program_800B82B0_1);
            }
            temp_v0_5 = func_800DD558_program_800B82B0_1("Point2");
            M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 8) = temp_v0_5;
            if (temp_v0_5 == NULL) {
                debugPrintf(&D_800B832C_program_800B82B0_1);
            }
            temp_v0_6 = func_800DD558_program_800B82B0_1("Point3");
            M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 0xC) = temp_v0_6;
            if (temp_v0_6 == NULL) {
                debugPrintf(&D_800B832C_program_800B82B0_1);
            }
            break;
        case 15:                                    /* switch 2 */
            temp_v0_7 = func_800DD558_program_800B82B0_1("Enemies");
            M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 0) = temp_v0_7;
            if (temp_v0_7 == NULL) {
                pfsErrorMsg = &D_800B8314_program_800B82B0_1;
                *temp_v0_7 = -1;
            }
            var_a0_2 = func_800DD558_program_800B82B0_1("Damage");
            M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 4) = var_a0_2;
            goto block_26;
        }
        func_80104C44_program_800B82B0_1();
        /* fallthrough */
    case 3:                                         /* switch 1 */
        if (D_8008ED69 == 0x12) {
            func_800FE400_program_800B82B0_1();
        }
        D_8011D708_program_800B82B0_1 = func_800E46AC_program_800B82B0_1();
        return;
    case 4:                                         /* switch 1 */
        func_800E47FC_program_800B82B0_1();
        D_8011D708_program_800B82B0_1 = 1;
        return;
    default:                                        /* switch 1 */
        debugPrintf("ERROR: Unknown Game Section %d", D_8011D708_program_800B82B0_1);
        return;
    }
}

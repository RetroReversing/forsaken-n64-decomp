/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32 *, M2C_UNK *, s32); /* extern */
s32 func_8000E530();                                /* extern */
M2C_UNK func_8000E550(s32);                         /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);                /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
s32 func_80019290(M2C_UNK);                         /* extern */
M2C_UNK func_8001F4C0();                            /* extern */
extern s32 D_80029C50;
extern M2C_UNK *D_80029C54;
extern M2C_UNK *D_80029C58;
extern M2C_UNK *D_80029C5C;
extern M2C_UNK *D_80029C60;
extern M2C_UNK *D_80029C64;
extern M2C_UNK *D_80029C68;
extern s32 D_80029C80;
extern M2C_UNK D_800B5FB0;
extern M2C_UNK D_800B7160;
extern M2C_UNK D_800B7178;
extern M2C_UNK D_800B8290;
extern M2C_UNK func_8001E230;
extern M2C_UNK func_8001E300;
extern M2C_UNK __osDevMgrMain;

void osCreatePiManager(s32 arg0, M2C_UNK *arg1, M2C_UNK *arg2, M2C_UNK arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    if (D_80029C50 == 0) {
        osCreateMesgQueue(arg1, arg2, arg3);
        osCreateMesgQueue(&D_800B7160, &D_800B7178, 1);
        if (D_80029C80 == 0) {
            func_8001F4C0();
        }
        osSetEventMesg(8, &D_800B7160, 0x22222222);
        var_s2 = -1;
        temp_v0 = func_80019290(0);
        if (temp_v0 < arg0) {
            var_s2 = temp_v0;
            osSetThreadPri(0, arg0);
        }
        temp_v0_2 = func_8000E530();
        D_80029C50 = 1;
        D_80029C60 = &D_800B8290;
        D_80029C64 = &func_8001E230;
        D_80029C68 = &func_8001E300;
        D_80029C54 = &D_800B5FB0;
        D_80029C58 = arg1;
        D_80029C5C = &D_800B7160;
        osCreateThread(&D_800B5FB0, 0, &__osDevMgrMain, &D_80029C50, &D_800B7160, arg0);
        osStartThread(&D_800B5FB0);
        func_8000E550(temp_v0_2);
        if (var_s2 != -1) {
            osSetThreadPri(0, var_s2);
        }
    }
}

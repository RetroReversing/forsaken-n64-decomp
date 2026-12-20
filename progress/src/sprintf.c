/* identical to func_800206E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041F70 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8DC0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A130 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

s32 _Printf();
extern s32 func_8001FCB8;

s32 sprintf(s32 arg0, s32 arg1, ...) {
    char *__repair_ap;
    s32 temp_v0;

    __repair_ap = (char *) __builtin_next_arg(arg1);
    temp_v0 = _Printf(&func_8001FCB8, arg0, arg1, __repair_ap);
    if (temp_v0 >= 0) {
        *(s8 *)(arg0 + temp_v0) = 0;
    }
    return temp_v0;
}

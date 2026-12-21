#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8001CA20 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800111D0 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093690 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C100 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FD20 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073570 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetGRegisters in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E3D0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068140 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009DE80 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800342A0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011540 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800724A0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009FF40 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DCE0 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800631B0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A230 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AA20 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047500 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EB50 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095600 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C68B0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B3B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036C70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094580 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Appends value to the synth's word buffer when type is 2; returns 0. */ int func_800160BC(char *synth, int type, int value) { char *buf = *(char **)(synth + 0x1C); if (type == 2) { int count = *(int *)(synth + 0x14); *(int *)(synth + 0x14) = count + 1; ((int *)buf)[count] = value; } return 0; }


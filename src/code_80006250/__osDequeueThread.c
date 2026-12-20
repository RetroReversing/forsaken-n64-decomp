#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800213E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004460 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043660 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060C60 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004FA0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C8C0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051CC0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1C10 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Remove thread from its queue. */
/* Unlinks thread from the singly linked queue headed by *queue; does nothing if it is not queued. */ void __osDequeueThread(void **queue, void *thread) { void *node = *queue; while (node) { if (node == thread) { *queue = *(void **)node; return; } queue = node; node = *(void **)node; } }


#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8001D9CC in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004B0C in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006918C in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005BFC in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006415C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FFAC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C3FC in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1D0C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
struct N { struct N *next; struct N **prev; };
/* Pushes node onto the front of a doubly linked list whose head pointer is *head */ void alLink(struct N *node, struct N **head) { node->next = *head; node->prev = head; if (*head) (*head)->prev = (struct N **)node; *head = node; }


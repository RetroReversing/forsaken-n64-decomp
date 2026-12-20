/* identical to func_80023740 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CBC0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800052BC in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045F00 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013410 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077BE0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048260 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A9A0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E300 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034E70 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContGetInitData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

extern u32 contRamReadCmds[16];
extern u8 __osMaxControllers;

void func_8001C950(u8 *pattern, OSContStatus *data) {
    u8 *pifEntry;
    __OSContRequesFormat resp;
    int i;
    u8 bits = 0;

    /* Reads each channel's init/query response from the PIF RAM. Fills data[i]
       with type and status for every channel that answered, and stores a bitmask
       of the connected channels in *pattern. */
    pifEntry = (u8*)&contRamReadCmds;

    for (i = 0; i < __osMaxControllers; i++, pifEntry += sizeof(resp), data++) {
        resp = *((__OSContRequesFormat*)pifEntry);
        data->errno = (resp.rxsize & 0xC0) >> 4;

        if (data->errno != 0) {
            continue;
        }

        data->type = ((resp.typel << 8) | resp.typeh);
        data->status = resp.status;
        bits |= (1 << i);
    }
    *pattern = bits;
}

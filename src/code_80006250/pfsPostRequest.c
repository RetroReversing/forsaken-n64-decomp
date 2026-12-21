#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 osSendMesg();
typedef struct { s32 type; u8 pad[0x20]; } PfsRequest;
extern volatile s32 D_800287B4;
extern char pfsRequestQueue[];
extern PfsRequest D_8008E718[];

void pfsPostRequest(s32 arg0) {
    PfsRequest *req;

    req = &D_8008E718[D_800287B4];
    req->type = arg0;
    D_800287B4 = (D_800287B4 + 1) & 0x1F;
    osSendMesg(pfsRequestQueue, req, 1);
}


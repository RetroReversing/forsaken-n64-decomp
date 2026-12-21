#include "common_local_source_382252089439.h"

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

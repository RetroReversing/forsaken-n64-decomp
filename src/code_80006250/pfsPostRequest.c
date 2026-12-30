#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 osSendMesg();
typedef struct { s32 type; u8 pad[0x20]; } PfsRequest;
extern volatile s32 gPfsRequestIndex;
extern char gPfsRequestQueue[];
extern PfsRequest gPfsRequestPool[];

/* Queues one PFS request type on the pak thread. Requests come from a 32-entry ring of PfsRequest slots. */
void pfsPostRequest(s32 requestType) {
    PfsRequest *req;

    req = &gPfsRequestPool[gPfsRequestIndex];
    req->type = requestType;
    gPfsRequestIndex = (gPfsRequestIndex + 1) & 0x1F;
    osSendMesg(gPfsRequestQueue, req, 1);
}

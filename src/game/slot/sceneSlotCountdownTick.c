#include "common_local_source_382252089811.h"

extern u16 gMenuCol;
extern u16 gMenuRow;
extern f32 D_800B8938;
extern f32 D_800E5644;

/* Per-tick step: always advances gMenuRow; also decrements gMenuCol while the float D_800E5644 is below 80.0. */ void sceneSlotCountdownTick(void) {
    if (D_800E5644 < 80.0f) {
        gMenuCol -= 1;
        gMenuRow += 1;
        return;
    }
    gMenuRow += 1;
}

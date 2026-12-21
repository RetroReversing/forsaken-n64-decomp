#include "common_program_800B82B0.h"

extern u8 gSlotCountdownEnabled;
extern u16 gSlotCountdown;
extern u16 slotFrameCount;

/* Advances the slot frame counter, and the slot countdown too when the countdown is enabled. */ void slotCountersTick(void) {
    u16 *frameCountPtr = &slotFrameCount;
    u8 countdownEnabled = gSlotCountdownEnabled;
    *frameCountPtr = *frameCountPtr + 1;
    do { if (countdownEnabled != 0) {
        gSlotCountdown = gSlotCountdown + 1;
    } } while (0);
}

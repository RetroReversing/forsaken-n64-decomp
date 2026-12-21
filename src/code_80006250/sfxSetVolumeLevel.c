#include "common_code_80006250.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 gSfxVolumeLevel;

/* Stores the SFX volume level (0.0 to 1.0) in gSfxVolumeLevel. */ void sfxSetVolumeLevel(f32 level) {
    gSfxVolumeLevel = level;
}

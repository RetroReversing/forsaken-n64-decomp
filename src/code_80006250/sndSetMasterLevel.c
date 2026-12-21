#include "common_code_80006250.h"

extern f32 sndMasterLevel;
extern s8 sndMasterLevelDirty;

/* Sets the sound master level and marks it dirty so the audio thread picks it up. */
void sndSetMasterLevel(f32 level) {
    sndMasterLevel = level;
    sndMasterLevelDirty = 1;
}

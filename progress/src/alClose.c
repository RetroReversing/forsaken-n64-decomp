#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
M2C_UNK func_80017F70();                            /* extern */
extern s32 alSynth;

/* Closes the audio synth if one is open: calls func_80017F70, then clears alSynth. */
void alClose(void) {
    if (alSynth != 0) {
        func_80017F70();
        alSynth = 0;
    }
}

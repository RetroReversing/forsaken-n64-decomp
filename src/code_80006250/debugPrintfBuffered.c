#include "common_code_80006250.h"

/* Debug print helper: reserves a 0x128-byte buffer for formatting the message; the body is empty in this build. */ void debugPrintfBuffered(s32 x, s32 y, char *fmt, ...) {
    char buffer[0x128];
}

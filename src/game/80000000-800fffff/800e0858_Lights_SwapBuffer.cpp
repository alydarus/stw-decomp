/* Lights_SwapBuffer @ 800e0858  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Toggles a bool flag. As a C++ bool the negation is cntlzw/srwi with no byte mask (a u8 in C
 * adds the 0xff mask). No other published source declares this global. */
#include "match/ctx.h"

extern "C" {
extern bool D_80478bdf;
}

extern "C" void Lights_SwapBuffer(void) {
    D_80478bdf = !D_80478bdf;
}

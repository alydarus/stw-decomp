/* 800e286c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Highlight_StopPulse */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Highlight { f32 x0[5]; Flags flags; int kind; };
extern "C" void Highlight_StopPulse(Highlight *h) {
    if (h->kind == 0) h->flags.b0 = 0;
}

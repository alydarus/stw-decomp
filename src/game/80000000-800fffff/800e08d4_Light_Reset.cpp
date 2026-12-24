/* 800e08d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Light_Reset */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Light { char p0[0xc8]; Flags flags; };
extern "C" void Light_Reset(Light *l) {
    l->flags.b0 = 0;
    l->flags.b6 = 0;
}

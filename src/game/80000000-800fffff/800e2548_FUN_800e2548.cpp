/* 800e2548 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9HighlightFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
/* the highlight on a model; constructor 800e2548, destructor 800e25a0 */
struct Highlight {
    f32 x0[5];
    Flags flags;
    int kind;
    Highlight();
    ~Highlight();
};
extern int sda_m7e64;    /* light set, -1 = none */
extern "C" int AmbientSlots_Alloc();
extern "C" void AmbientSlots_Free(int);
Highlight::Highlight() {
    flags.b0 = 0;
    kind = 6;
    if (sda_m7e64 == -1) sda_m7e64 = AmbientSlots_Alloc();
}

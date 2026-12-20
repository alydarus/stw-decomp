/* 8003272c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003272c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
/* vtable 803138c4 */
struct Order_803138c4 {
    char p0[0x58];
    f32 x58;
    char p5c[0x75 - 0x5c];
    u8 x75;
    u8 x76;
};
extern "C" void fn_8003272c(Order_803138c4 *o) {
    o->x58 = 0.0f;
    o->x75 = 0;
    o->x76 = 0;
}

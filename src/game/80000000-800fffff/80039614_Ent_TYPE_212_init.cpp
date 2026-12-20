/* 80039614 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80039614 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Order {
    char p0[0x54];
    int x54;
    int x58;
    int x5c;
};
extern "C" void fn_80039614(Order *o, int a, int b, int c) {
    o->x54 = a;
    o->x58 = b;
    o->x5c = c;
}

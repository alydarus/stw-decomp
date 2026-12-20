/* 80035500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80035500 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Order {
    char p0[0x54];
    int target;
    char p58[0x5c - 0x58];
    int x5c;
    int x60;
};
extern "C" void fn_80035500(Order *o, int target, int a, int b) {
    o->x5c = a;
    o->x60 = b;
    o->target = target;
}

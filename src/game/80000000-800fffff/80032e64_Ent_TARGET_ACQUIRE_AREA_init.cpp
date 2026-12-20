/* 80032e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80032e64 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Order {
    char p0[0x54];
    int x54;
    char p58[0x5c - 0x58];
    u8 x5c;
    u8 x5d;
};
extern "C" void fn_80032e64(Order *o, int a) {
    o->x54 = a;
    o->x5c = 0;
    o->x5d = 0;
}

/* 80039c50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80039c50 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Order {
    char p0[0x54];
    int x54;
    int x58;
    int x5c;
    int x60;
    int x64;
    char p68[0x90 - 0x68];
    u8 x90;
};
extern "C" void fn_80039c50(Order *o, int a, int b, int c, int d, int e) {
    o->x90 = 0;
    o->x54 = a;
    o->x58 = b;
    o->x5c = c;
    o->x60 = d;
    o->x64 = e;
}

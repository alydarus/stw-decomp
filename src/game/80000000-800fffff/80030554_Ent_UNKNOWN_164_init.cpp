/* 80030554 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80030554 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Order {
    char p0[0x60];
    int x60;
    char p64[0x6c - 0x64];
    int x6c;
    int x70;
    bool x74;
    bool x75;
    char p76[0x90 - 0x76];
    int x90;
    char p94[0xb8 - 0x94];
    int xb8;
};
extern "C" void fn_80030554(Order *o, int a, int b, int c) {
    o->x6c = 0;
    o->x70 = 0;
    o->x60 = a;
    o->x74 = false;
    o->x75 = true;
    o->x90 = c;
    o->xb8 = b;
}

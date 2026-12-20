/* 8002fdec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8002fdec */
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
};
extern "C" void fn_8002fdec(Order *o, int a, int b, int c, int d, int e) {
    o->x6c = b;
    o->x70 = c;
    o->x60 = a;
    o->x74 = d != 0;
    o->x75 = e != 0;
}

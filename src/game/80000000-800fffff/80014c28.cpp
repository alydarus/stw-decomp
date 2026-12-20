/* 80014c28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func fn_80014c28 */
//CPP
#include "match/ctx.h"

// variant 2: { char *b = *(char **)((char *
#include "match/G2/act3.h"
struct Tb { char p[0xc]; int e[1]; };
struct Owner2 : Owner { };
struct Act { int x0; Owner *o; };
extern "C" void fn_80014c28(Act *a) {
    int st = a->o->state;
    if (!chance(&gRnd, 3)) {
        unsigned char ok = 0;
        while (!ok) {
            st = rnd(&gRnd, 1) + 0x77;
            { char *b = *(char **)((char *)a->o + 0x188); if (*(void **)(b + st * 4 + 0xc)) ok = 1; }
        }
    }
    loop(a->o, st);
    rewind(a->o);
}

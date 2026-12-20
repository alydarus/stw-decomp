/* 801edaac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801edaac */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct Rage { char p0[0x1a]; s16 points; u8 x1c, active; };    /* Character +0xc0; 100 points are enough to be active */
extern "C" void fn_80159cc4(int);
extern "C" u8 fn_801edb18(Rage *);
extern "C" void fn_801edaac(Rage *r, int cost) {
    fn_80159cc4(75);
    r->points -= cost;
    if (r->points < 0) r->points = 0;
    if (r->active) r->active = fn_801edb18(r);
}

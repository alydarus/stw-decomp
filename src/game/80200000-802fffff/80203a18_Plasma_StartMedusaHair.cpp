/* 80203a18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Plasma_StartMedusaHair */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
/* Plasma effect (fields named as in include/match/plasma.h; target: the object whose +0x14 position the sound follows, 80200dbc) */
struct T { char p0[0x10]; int kind; char p14[0x368 - 0x14]; char pattern8[0x738 - 0x368]; void *pattern; H sound; int target; };
extern "C" void Plasma_StartMedusaHair(T *t) {
    rel(&t->sound);
    t->target = 0;
    t->kind = 8;
    t->pattern = t->pattern8;
}

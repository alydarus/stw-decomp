/* 80154124 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Act9d_Hydra157_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct A1 : Activity { A1(); };
extern "C" void AnimEnded__14Act9d_Hydra157Fv(A1 *a) {
    Character *o = a->owner;
    if (o->anim.clip_id == 0xb6) loop(o, 0xe6);
    else rewind(o);
}

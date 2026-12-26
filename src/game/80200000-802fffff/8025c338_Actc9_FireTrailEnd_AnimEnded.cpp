/* 8025c338 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Actc9_FireTrailEnd_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct A1 : Activity { A1(); };
extern "C" void AnimEnded__18Actc9_FireTrailEndFv(A1 *a) {
    Character *o = a->owner;
    if (o->anim.clip_id == 0xcc) rewind(o);
    else if (o->anim.clip_id == 0xcd) {
        ((BF *)a)->f5 = 1;
        ((BF *)a)->f6 = 1;
        loop(a->owner, 0x1a);
    } else rewind(o);
}

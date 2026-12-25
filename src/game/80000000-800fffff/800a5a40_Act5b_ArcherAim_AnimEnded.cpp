/* 800a5a40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__15Act5b_ArcherAimFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void AnimEnded__15Act5b_ArcherAimFv(Activity *a) {
    Character *o = a->owner;
    switch (o->anim.clip_id) {
    case 0xdb: loop(o, 0xdc); break;
    case 0xdc: rewind(o); break;
    }
}

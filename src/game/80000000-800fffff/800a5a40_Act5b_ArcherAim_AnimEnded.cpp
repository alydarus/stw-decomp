/* 800a5a40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Act5b_ArcherAim_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void Act5b_ArcherAim_AnimEnded(Activity *a) {
    Owner *o = a->owner;
    switch (o->state) {
    case 0xdb: loop(o, 0xdc); break;
    case 0xdc: rewind(o); break;
    }
}

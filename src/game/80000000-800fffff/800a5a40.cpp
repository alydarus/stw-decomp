/* 800a5a40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func fn_800a5a40 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void fn_800a5a40(Activity *a) {
    Owner *o = a->owner;
    switch (o->state) {
    case 0xdb: loop(o, 0xdc); break;
    case 0xdc: rewind(o); break;
    }
}

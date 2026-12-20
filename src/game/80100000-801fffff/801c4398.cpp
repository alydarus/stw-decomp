/* 801c4398 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801c4398 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct A1 : Activity { A1(); };
extern "C" void fn_801c4398(A1 *a) {
    Owner *o = a->owner;
    switch (o->state) {
    case 0xde:
        loop(o, 0xdd);
        ((BF *)a)->f6 = 1;
        ((BF *)a)->f5 = 1;
        break;
    case 0xdc:
        rewind(o);
        break;
    case 0xdd:
        break;
    }
}

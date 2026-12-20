/* 80076858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80076858 */
//CPP
#include "match/ctx.h"

struct X_80076ee8 { ~X_80076ee8(); };
struct Y { char p[8]; virtual ~Y(); };
struct O { char p[8]; unsigned n8; X_80076ee8 *a[4]; unsigned n1c; Y *b[8]; };
extern "C" void fn_80076f84(X_80076ee8 *);
static inline void rest(O *o) {
    Y **p;
    unsigned j;
    o->n8 = 0;
    for (j = 0; j < o->n1c; j++) {
        p = (Y **)((char *)o + j * 4);
        if (p[8]) {
            delete p[8];
            p[8] = 0;
        }
    }
    o->n1c = 0;
    unsigned k;
    for (k = 0; k < 4; k++) {
        if (o->a[k]) fn_80076f84(o->a[k]);
    }
}
extern "C" void fn_80076858(O *o) {
    unsigned i;
    for (i = 0; i < o->n8; i++) {
        X_80076ee8 **q = &o->a[i];
        if (*q) {
            delete *q;
            *q = 0;
        }
    }
    rest(o);
}

/* 802583b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802583b4 */
//CPP
#include "match/ctx.h"

struct V { virtual int v0(); };
struct O { char p[0xc8]; V *x; void *xcc; };
extern char D_8030c8d0[];
extern char D_8035b330[];
extern "C" int fn_802c9f14(char *, const char *, ...);
extern "C" int fn_8006a260(void *, char *, int);
extern "C" void *fn_802583b4(O *o) {
    char buf[0x40];
    if (o->xcc == 0) {
        fn_802c9f14(buf, D_8030c8d0 + 0x18a, o->x->v0());
        o->xcc = (void *)fn_8006a260(D_8035b330, buf, 1);
    }
    return o->xcc;
}

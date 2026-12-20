/* 80171160 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80171160 */
//CPP
#include "match/ctx.h"

struct O { char p0[0x20]; void *x20; };
extern "C" int sda13_m6b70;
extern "C" void fn_80268d78(void *);
extern "C" void fn_80171160(O *o) {
    sda13_m6b70 = 0;
    if (o->x20) {
        fn_80268d78(o->x20);
        o->x20 = 0;
    }
}

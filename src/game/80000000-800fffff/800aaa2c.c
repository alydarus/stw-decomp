/* 800aaa2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800aaa2c */
#include "match/ctx.h"
typedef struct { char p[4]; char *x4; } P;
typedef struct { char p[0x24]; unsigned x24; P *x28; } O;
extern int fn_802d2188(void *, void *);
int fn_800aaa2c(const O *o, void *key) {
    unsigned n;
    P *p;
    unsigned i;
    p = o->x28; i = 0; n = o->x24;
    for (; i < n; i++) {
        if (fn_802d2188(key, *(void **)(p->x4 + i * 8 + 4)) == 0) return i;
    }
    return 0;
}

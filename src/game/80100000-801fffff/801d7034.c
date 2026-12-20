/* 801d7034 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d7034 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x24c]; char x24c[8]; int x254; } E;
typedef struct { E *e; void *p; F8 f; } R;
typedef struct { char p[0xa4]; R *xa4; char pa8[4]; unsigned xac; } O;
extern u8 fn_80239250(void *);
extern void fn_801d7140(O *, E *, void *, unsigned);
extern void fn_801d72d0(O *, E *);
extern void fn_801d729c(O *, void *, E *, u8);
static inline u8 get(R *r, E **e) {
    if (!r->f.a1) return 0;
    *e = r->e;
    return 1;
}
void fn_801d7034(O *o) {
    unsigned i;
    E *e;
    for (i = 0; i < o->xac; i++) {
        if (get(&o->xa4[i], &e)) {
            void *q = e->x24c;
            if (fn_80239250(q)) fn_801d7140(o, e, q, i);
            else fn_801d72d0(o, e);
        }
    }
    {
        unsigned k;
        for (k = 0; k < o->xac; k++) {
            R *r = &o->xa4[k];
            if (r->e->x254 == 0x3b && r->p != 0) fn_801d729c(o, r->p, r->e, r->f.a0 != 0);
        }
    }
}

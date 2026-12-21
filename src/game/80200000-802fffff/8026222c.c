/* 8026222c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026222c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The pool 80262cc8 fills (unit se_ares_fire.cpp): capacity, count, the array of effects made with SpriteEffect's
 * constructor 80263e54, and a pointer to each. index: 80262cc8 passes the array index to 80262ea0, which stores it
 * at +0x210. handles: as in 80263e54. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x218]; char handles[0x80]; char q[0x10]; } E;
typedef struct { int capacity; int count; E *effects; E **active; } O;
extern void *sda_m6a54;
extern u8 fn_80194268(void *, int);
extern void fn_80193e28(void *, int *);
extern void fn_802c2f6c(void *, void *);
extern void fn_80268d78(void *);
extern void __dt__12SpriteEffectFv(void);
static inline void rel(O *o, int idx, int z) {
    int *p;
    int i = z;
    E *e;
    e = o->active[idx];
    for (; i < 32; i++) {
        p = &((int *)e->handles)[i];
        if (!fn_80194268(sda_m6a54, *p)) break;
        fn_80193e28(sda_m6a54, p);
    }
}
void fn_8026222c(O *o) {
    int i;
    for (i = 0; i < o->count; i++) {
        rel(o, i, 0);
    }
    o->count = 0;
    if (o->effects) {
        fn_802c2f6c(o->effects, __dt__12SpriteEffectFv);
        o->effects = 0;
    }
    if (o->active) {
        fn_80268d78(o->active);
        o->active = 0;
    }
}

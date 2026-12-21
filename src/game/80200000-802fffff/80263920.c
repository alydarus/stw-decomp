/* 80263920 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80263920; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The pool 80262cc8 fills (unit se_ares_fire.cpp): capacity, count, the array of effects made with SpriteEffect's
 * constructor 80263e54, and a pointer to each. index: 80262cc8 passes the array index to 80262ea0, which stores it
 * at +0x210. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x218]; char handles[0x80]; char rest[0xbae0 - 0x298]; } E;
typedef struct { int capacity; int count; E *effects; E **active; } O;
extern void *sda_m6a54;
extern u8 fn_80194268(void *, int);
extern void fn_80193e28(void *, int *);
static inline void rel(O *o, int idx, int z) {
    E *e;
    int i = z;
    e = &o->effects[idx];
    for (; i < 32; i++) {
        if (!fn_80194268(sda_m6a54, ((int *)e->handles)[i])) break;
        fn_80193e28(sda_m6a54, &((int *)e->handles)[i]);
    }
}
void fn_80263920(O *o, int idx, u8 flag) {
    int i;
    if (flag) {
        rel(o, idx, 0);
    }
    for (i = 0; i < o->count; i++) {
        if (o->active[i] == &o->effects[idx]) {
            o->count--;
            if (i != o->count) {
                E *t = o->active[o->count];
                o->active[o->count] = o->active[i];
                o->active[i] = t;
            }
            break;
        }
    }
}

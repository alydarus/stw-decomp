/* 801a5400 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_Stop; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Emitters are linked in a chain by +0xe4 / +0xe8 (0x801a5040 takes one out of it); order holds the running ones first. */
#include "match/ctx.h"
typedef struct E { char p[0xe4]; struct E *next; struct E *prev; } E;
typedef struct { char p[8]; int x8; char pc[4]; E *emitter; char p14[4]; E **order; } O;
extern void ParticleEmitter_FreeBlocks(E *);
static inline void scan(O *l, E *e) {
    E **a;
    E *t;
    short j;
    int n;
    int i;
    n = l->x8;
    for (i = 0; j = i, j < n; i++) {
        if (l->order[j] == e) {
            l->x8--;
            if (j != l->x8) { a = l->order; t = a[l->x8]; a[l->x8] = a[j]; l->order[j] = t; }
            break;
        }
    }
}
void Stop__17SampledEffectPoolFi(O *o, int k) {
    E *e = &o->emitter[k];
    while (e->prev) e = e->prev;
    while (e) {
        E *nx = e->next;
        ParticleEmitter_FreeBlocks(e);
        scan(o, e);
        e = nx;
    }
}

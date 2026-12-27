/* 801a1ef8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupPool_DetachTrail; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first. */
#include "match/ctx.h"
typedef struct { char p[0xc]; int xc; char q[0x5c - 0x10]; } E;
typedef struct { char p[0x1e0]; } T;
typedef struct { char p[0x10]; int n; E *glow; T *partner; char p1c[4]; T **partner_order; } O;
extern void PickupTrail_ReleaseSprites(T *);
static inline void body(O *o, int idx, int z) {
    E *e = &o->glow[idx];
    if (e->xc != -1) {
        int j = e->xc;
        int k;
        PickupTrail_ReleaseSprites(&o->partner[j]);
        for (k = z; k < o->n; k++) {
            if (o->partner_order[k] == &o->partner[j]) {
                o->n--;
                if (k != o->n) {
                    T *tmp = o->partner_order[o->n];
                    o->partner_order[o->n] = o->partner_order[k];
                    o->partner_order[k] = tmp;
                }
                break;
            }
        }
        e->xc = -1;
    }
}
void DetachTrail__10PickupPoolFi(O *o, int idx) {
    body(o, idx, 0);
}

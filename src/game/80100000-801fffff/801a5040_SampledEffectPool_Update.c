/* 801a5040 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Emitters are linked in a chain by +0xe4 / +0xe8; order holds the ones in use first.
   The table at +0x14 has one box for each emitter (corner and size, 0x801a7bc4). 0x80081c08 writes +0x1c: the result of 0x80090140,
   which tests the box against the six planes of the view. +0x28: strength, square of the far distance, square of the near distance (0x80199c64).
   +0x38: the particle library (0x801aa1e0). */
#include "match/ctx.h"
/* 801a5040: the second record lookup goes through rec(): the DOL recomputes k<<5 at 801a5108 instead of reusing it;
   res is set to 0 after the call (li r3,0 at 801a50f0), so the call result is held in ok first. */
typedef unsigned char u8;
typedef struct V3 { float x, y, z; } V3;
typedef struct R { V3 corner; char pc[4]; V3 size; int in_view; } R;
typedef struct E {
    char p0[4]; u8 visible; u8 x5; u8 x6; char p7[5]; short xc; char pe[0x28 - 0xe]; float strength, far_sq, near_sq; char p34[0xe4 - 0x34];
    struct E *next; struct E *prev;
} E;
typedef struct O { char p0[8]; int x8; int xc; E *emitter; R *box; E **order; char p1c[0x38 - 0x1c]; void *library; } O;
typedef struct G { char p0[0x1c]; V3 position; } G;
extern G D_803849c8;
/* u8 returns: every DOL caller that uses the result tests only the low byte (clrlwi. after bl:
   80199c64 at 800dd094/801a3a24/801a50e8/802444e0, 801a6b08 at 801a5170, 801a6fe8 at its only caller 801a5040) */
extern u8 DistanceFade_Update(void *p, const V3 *u, const V3 *v);
extern void View_ClassifyBoxes(void *unused, R *tab, unsigned n);
extern u8 ParticleEmitter_IsChainVisible(E *e);
extern u8 ParticleEmitter_Update(E *e, void *t, int *c, R *r, int p, float f);
extern void ParticleEmitter_FreeBlocks(E *);
static inline void Set(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void scan(O *l, E *e, int z) {
    E **a;
    E *t;
    short j;
    int n;
    int i;
    n = l->x8;
    for (i = z; j = i, j < n; i++) {
        if (l->order[j] == e) {
            l->x8--;
            if (j != l->x8) { a = l->order; t = a[l->x8]; a[l->x8] = a[j]; l->order[j] = t; }
            break;
        }
    }
}
static inline void walk(O *o, int k) {
    E *e = &o->emitter[k];
    while (e->prev) e = e->prev;
    while (e) {
        E *nx = e->next;
        ParticleEmitter_FreeBlocks(e);
        scan(o, e, 0);
        e = nx;
    }
}
static inline R *rec(O *o, int k) { return &o->box[k]; }
static inline int vis(O *o, E *e, short k) {
    R *r = &o->box[k];
    V3 v;
    Set(&v, r->corner.x + 0.5f * r->size.x, r->corner.y + 0.5f * r->size.y, r->corner.z + 0.5f * r->size.z);
    {
        u8 ok = DistanceFade_Update(&e->strength, &v, &D_803849c8.position);
        int res = 0;
        if (ok) {
            if (e->x6 == 0) {
                R *q = rec(o, k);
                View_ClassifyBoxes(&D_803849c8, q, 1);
                res = q->in_view != 0;
            } else {
                res = 1;
            }
        }
        return res;
    }
}

void SampledEffectPool_Update(O *o, int p, float f) {
    short i;
    E *e1;
    short j;
    short k2;
    E *e2;
    o->xc = 0;
    for (i = 0; i < o->x8; i++) {
        e1 = o->order[i];
        e1->visible = vis(o, e1, e1->xc);
    }
    for (j = 0; j < o->x8; j++) {
        e2 = o->order[j];
        k2 = e2->xc;
        if (ParticleEmitter_IsChainVisible(e2) && !ParticleEmitter_Update(e2, o->library, &o->xc, &o->box[k2], p, f)) {
            if (e2->x5) {
                E *n = &o->emitter[k2];
                E *pv = n->prev;
                E *nx = n->next;
                if (pv && nx) {
                    pv->next = nx;
                    nx->prev = pv;
                } else if (pv) {
                    pv->next = 0;
                } else if (nx) {
                    nx->prev = 0;
                }
                ParticleEmitter_FreeBlocks(n);
                scan(o, n, 0);
            } else {
                walk(o, k2);
            }
        }
    }
}

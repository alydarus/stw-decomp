/* 801a6758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_PrepareMidFlowAllPoints; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The table at +0x38 is the particle library of 0x801aa1e0: its records are filled by 0x801a8348 from the particle files, and carry
   the keywords max_start_rel_rate, emissions and start_mid_flow (read by 0x8009d200). last_sample: 0x801a9f4c.
   The table at +0x14 has one box for each emitter (corner and size, 0x801a7bc4), +0x18 the list of emitters in use.
   Emitters are linked in a chain by +0xe4 / +0xe8 (0x801a5040 takes one out of it); order holds the running ones first. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct E { int a, b; };
struct MidFlowList { int n; E *d; int Push(const E &v); };
struct Node { char p0[0xc]; short xc; char p1[0xe4 - 0xe]; Node *next; Node *prev; };
struct Rec { char p0[4]; float max_start_rel_rate; char p1[0x34 - 8]; int last_sample; char p2[0x44 - 0x38]; };
struct Tab { char p0[0xc]; Rec *xc; Rec *get(u16 i) { return &xc[i]; } };
struct Cnt { u16 n; };
struct Box { float corner[4]; float size[4]; };
struct Tmp { int a[4]; };
struct O {
    char p0[4]; int x4; int x8; char pc[0x10 - 0xc]; Node *emitter; Box *box; Node **order; char p1c[0x38 - 0x1c];
    Tab *library; char p3c[4]; MidFlowList mid_flow;
};
extern float sda_m7528;
extern "C" void PointRange_SetAll(Tmp *, Cnt *);
extern "C" void ParticleEmitter_Start(float, float, Node *, void *, int, short, short, u16, Rec *, Tmp *, Box *, Node *);
extern "C" void ParticleEmitter_StepAndRecord(Node *, Tab *, E *, Box *);
extern "C" void ParticleEmitter_FreeBlocks(Node *);
static inline int rnd(float f) {
    int r;
    if (f >= 0.0f) r = (int)(0.5f + f); else r = (int)(f - 0.5f);
    return r;
}
static inline void scan(O *l, Node *e, int z) {
    Node **a;
    Node *t;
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
    Node *nx;
    Node *e = &o->emitter[k];
    while (e->prev) e = e->prev;
    while (e) {
        nx = e->next;
        ParticleEmitter_FreeBlocks(e);
        scan(o, e, 0);
        e = nx;
    }
}
extern "C" int SampledEffectPool_PrepareMidFlowAllPoints(O *o, void *p2, u16 p3, Cnt *c) {
    Box *g;
    float inv;
    float y;
    int w;
    u32 m;
    int first;
    Rec *rec;
    E acc;
    float s;
    u8 last;
    short per;
    short n;
    Node *prev;
    int off;
    int i;
    Node *e;
    int tot;
    Tmp t;
    float k;
    acc.b = 0;
    acc.a = 0;
    first = -1;
    if (c->n != 0) {
        rec = o->library->get(p3);
        k = sda_m7528;
        inv = 1.0f / rec->max_start_rel_rate;
        if (inv < k) inv = k;
        tot = c->n * rnd((float)rec->last_sample * k / inv);
        if (tot == 0) tot = 1;
        per = (u32)(c->n + 15) >> 4;
        y = 0.0f;
        w = c->n & 15;
        prev = 0;
        off = 0;
        n = per;
        n *= tot;
        if (o->x8 + n < o->x4) {
            s = (float)rec->last_sample * k;
            first = o->order[o->x8]->xc;
            for (i = 0; i < n; i++) {
                e = o->order[o->x8];
                last = 0;
                if ((i + 1) % per == 0 && w != 0) last = 1;
                m = last ? w : 16;
                PointRange_SetAll(&t, c);
                g = &o->box[e->xc];
                ParticleEmitter_Start(y, s, e, p2, 1, (short)off, m, p3, rec, &t, g, prev);
                prev = e;
                off = (short)((off + m) % c->n);
                if (i % per == 0) y += inv;
                o->x8++;
                ParticleEmitter_StepAndRecord(e, o->library, &acc, g);
            }
        }
    }
    if (first != -1) walk(o, first);
    {
        E cp = acc;
        return o->mid_flow.Push(cp);
    }
}

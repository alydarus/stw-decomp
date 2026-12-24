/* 801a54cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_PrepareMidFlow; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The table at +0x38 is the particle library of 0x801aa1e0: its records are filled by 0x801a8348 from the particle files, and carry
   the keywords max_start_rel_rate, emissions and start_mid_flow (read by 0x8009d200). last_sample: 0x801a9f4c.
   The table at +0x14 has one box for each emitter (corner and size, 0x801a7bc4), +0x18 the list of emitters in use.
   Emitters are linked in a chain by +0xe4 / +0xe8 (0x801a5040 takes one out of it); order holds the running ones first.
   +0x40 is the list of started states that 0x801a639c gives to the records with start_mid_flow. */
//CPP
#include "match/ctx.h"

// Emits one strip of n points in batches of 16 into the node ring at o->order (sibling of 801a639c and 801a6758, both exact).
// rnd() returns short: DOL 801a55e4 has extsh. on the rounded value before the test for zero.
// Node::Index() is the node's number; it is used at both places that read it, and 801a639c and 801a6758 are exact with it too.
// Table is a pointer with an element operator. The batch size is chosen by if / else as in 801a584c.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct E { int a, b; };
struct MidFlowList { int n; E *d; int Push(const E &v); };
struct Node { char p0[0xc]; short xc; int Index() const { return xc; } char p1[0xe4 - 0xe]; Node *next; Node *prev; };
struct Rec { char p0[4]; float max_start_rel_rate; char p1[0x28 - 8]; int emissions; /* 2: synchronised */ char p2c[4]; u8 start_mid_flow; char p31[3]; int last_sample; char p2[0x44 - 0x38]; };
struct Tab { char p0[0xc]; Rec *xc; Rec *get(u16 i) { return &xc[i]; } };
struct Cnt { u16 n; };
struct Tmp { int a[4]; };
struct Xform { float f[8]; };
template <class T> struct Table { T *item; T &operator[](int i) { return item[i]; } };
struct O {
    char p0[4]; int x4; int x8; char pc[0x10 - 0xc]; Node *emitter; Table<Xform> box; Node **order; char p1c[0x38 - 0x1c];
    Tab *library; char p3c[4]; MidFlowList mid_flow;
};
extern float sda_m7528;
extern "C" void PointRange_SetAll(Tmp *, Cnt *);
extern "C" void ParticleEmitter_Start(float, float, Node *, void *, int, short, short, u16, Rec *, Tmp *, struct Xform *, Node *);
extern "C" void ParticleEmitter_StepAndRecord(Node *, Tab *, E *, struct Xform *);
extern "C" void ParticleEmitter_FreeBlocks(Node *);
static inline short rnd(float f) {
    int r;
    if (f >= 0.0f) r = (int)(0.5f + f); else r = (int)(f - 0.5f);
    return r;
}
static inline void scan(O *l, Node *e) {
    Node **a;
    Node *t;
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
static inline void walk(O *o, int k) {
    Node *nx;
    Node *e = &o->emitter[k];
    while (e->prev) e = e->prev;
    while (e) {
        nx = e->next;
        ParticleEmitter_FreeBlocks(e);
        scan(o, e);
        e = nx;
    }
}
extern "C" int SampledEffectPool_PrepareMidFlowAllPoints(O *, void *, u16, Cnt *);
extern "C" int SampledEffectPool_PrepareMidFlow(O *o, void *p2, u16 p3, Cnt *c) {
    Xform *g;
    int first;
    float inv;
    float y;
    short n;
    short m;
    short per;
    u8 last;
    short w;
    Node *prev;
    short off;
    short i;
    Node *e;
    E acc;
    Tmp t;
    float k;
    Rec *rec = o->library->get(p3);
    if (rec->start_mid_flow != 0) {
        if (rec->emissions == 2) return SampledEffectPool_PrepareMidFlowAllPoints(o, p2, p3, c);
        acc.b = 0;
        acc.a = 0;
        inv = 1.0f / rec->max_start_rel_rate / (float)c->n;
        k = sda_m7528;
        if (inv < k) inv = k;
        n = rnd((float)rec->last_sample * k / inv);
        if (n == 0) n = 1;
        per = (u32)(n + 15) >> 4;
        w = n & 15;
        first = o->order[o->x8]->Index();
        y = 0.0f;
        prev = 0;
        off = 0;
        for (i = 0; i < per; i++) {
            e = o->order[o->x8];
            last = 0;
            if (i == (short)(per - 1) && w != 0) last = 1;
            if (last) m = w; else m = 16;
            PointRange_SetAll(&t, c);
            g = &o->box[e->Index()];
            ParticleEmitter_Start(y, inv * (float)(n - m), e, p2, 1, off, m, p3, rec, &t, g, prev);
            off = (off + m) % c->n;
            prev = e;
            y += (float)m * inv;
            o->x8++;
            ParticleEmitter_StepAndRecord(e, o->library, &acc, g);
        }
        walk(o, first);
        {
            E cp = acc;
            return o->mid_flow.Push(cp);
        }
    }
    return -1;
}

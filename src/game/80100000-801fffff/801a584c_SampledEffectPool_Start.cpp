/* 801a584c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_Start; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The table at +0x38 is the particle library of 0x801aa1e0: its records are filled by 0x801a8348 from the particle files, and carry
   the keywords max_start_rel_rate, emissions and start_mid_flow (read by 0x8009d200). last_sample: 0x801a9f4c.
   The table at +0x14 has one box for each emitter (corner and size, 0x801a7bc4), +0x18 the list of emitters in use.
   +0x44: the started states made by 0x801a54cc for the records with start_mid_flow. */
//CPP
#include "match/ctx.h"



// O::slot() is the number of the current node. The matched siblings need an accessor around this same read: with the plain
// field 801a639c is 97.5 % and 801a54cc 94.6 %, and both are exact with this accessor on O (there returning int). Here it is
// a short: the DOL keeps the first number as a halfword (sth 801a59e4, lha 801a5b18), and so does the Xbox twin 0x545a0
// (word load at 0x546a3, word store at 0x546a7).
// Emits one strip of points in batches of 16 into the node ring at o->order (single-strip sibling of 801a639c / 801a54cc).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Xform { f32 f[7]; int f1c; };
struct Node { char p0[0xc]; short xc; };
struct Rec { char p0[4]; float max_start_rel_rate; char p1[0x28 - 8]; int emissions; /* 2: synchronised */ char p2c[4]; u8 start_mid_flow; char p31[3]; int last_sample; char p2[0x44 - 0x38]; };
struct Tab { char p0[0xc]; Rec *xc; Rec *get(u16 i) { return &xc[i]; } };
struct Cnt { u16 n; };
struct Tmp { int a[3]; };
struct Set { int n; void *p; };
template <class T> struct Table { T *item; T &operator[](int i) { return item[i]; } };
struct O {
    char p0[4]; int x4; int x8; char pc[0x10 - 0xc]; Node *emitter; Table<Xform> box; Node **order; char p1c[0x38 - 0x1c];
    Tab *library; char p3c[8]; Set *mid_flow;
    short slot() const { return order[x8]->xc; }
};
struct Ret { int a, b; O *c; };
extern float sda_m7528;
extern "C" void PointRange_SetAll(Tmp *, Cnt *);
extern "C" void ParticleEmitter_Start(float, float, Node *, void *, u8, short, short, u16, Rec *, Tmp *, Xform *, Node *);
extern "C" void ParticleEmitter_LoadState(Node *, int, Set *, Xform *);
extern "C" Ret SampledEffectPool_StartAllPoints(O *o, void *p2, u16 p3, int k, Cnt *c, u8 flag);
extern "C" Ret SampledEffectPool_Start(O *o, void *p2, u16 p3, int k, Cnt *c, u8 flag);
static inline int rnd(float f) {
    int r;
    if (f >= 0.0f) r = (int)(0.5f + f); else r = (int)(f - 0.5f);
    return r;
}
Ret SampledEffectPool_Start(O *o, void *p2, u16 p3, int k, Cnt *c, u8 flag)
{
    Rec *rec = o->library->get(p3);
    if (rec->emissions == 2) return SampledEffectPool_StartAllPoints(o, p2, p3, k, c, flag);
    Ret r;
    r.a = -1;
    r.b = 0;
    r.c = 0;
    if (c->n != 0) {
        short m;
        Xform *g;
        short first;
        float step;
        float y;
        short n;
        short per;
        u8 last;
        short w;
        Node *prev;
        short off;
        short i;
        Node *e;
        Tmp t;
        float kk;
        kk = sda_m7528;
        step = 1.0f / rec->max_start_rel_rate / (float)c->n;
        if (step < kk) step = kk;
        n = rnd((float)rec->last_sample * kk / step);
        if (n == 0) n = 1;
        per = (u32)(n + 15) >> 4;
        y = 0.0f;
        w = n & 15;
        prev = 0;
        off = 0;
        if (o->x8 + per < o->x4) {
            first = o->slot();
            for (i = 0; i < per; i++) {
                e = o->order[o->x8];
                last = 0;
                if (i == (short)(per - 1) && w != 0) last = 1;
                if (last) m = w; else m = 16;  // the last batch holds the remainder
                PointRange_SetAll(&t, c);
                g = &o->box[e->xc];
                ParticleEmitter_Start(y, step * (float)(n - m), e, p2, flag, off, m, p3, rec, &t, g, prev);
                off = (off + m) % c->n;
                prev = e;
                y += (float)m * step;
                o->x8++;
                if (k >= 0) ParticleEmitter_LoadState(e, i, &o->mid_flow[k], g);
            }
            r.b = first;
            r.c = o;
            r.a = 0;
        }
    }
    return r;
}

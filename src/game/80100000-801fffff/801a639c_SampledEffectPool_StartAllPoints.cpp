/* 801a639c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_StartAllPoints */
//CPP
#include "match/ctx.h"


// Emits c->n quads in batches of 16 into the node ring at o->order (sibling of 801a6758, exact).
// Node::Index() is the node's number; it is used at both places that read it, and 801a54cc and 801a6758 are exact with it too.
// Table is a pointer with an element operator.
struct V4 { f32 x, y, z, w; };
struct UV { u16 a, b; };
struct Xform {
    f32 f0, f4, f8, fc, f10, f14, f18; int f1c;
    Xform &operator=(const Xform &o) { f0 = o.f0; f4 = o.f4; f8 = o.f8; fc = o.fc; f10 = o.f10; f14 = o.f14; f18 = o.f18; f1c = o.f1c; return *this; }
};
struct Page { V4 *base; u16 x4; u16 x6; };
struct Node { char p0[0xa]; short xa; short xc; int Index() const { return xc; } char p1[0x26 - 0xe]; short count; char p28[0x3c - 0x28]; f32 pause_left; char p40[4]; short emitted; char p46[0x52 - 0x46]; UV uv[16]; char p92[2]; Page *pages[16]; char pd4[0xe4 - 0xd4]; Node *xe4; Node *xe8; };
struct Rec { char p0[4]; float x4; char p1[0x28 - 8]; int emissions; char p2c[4]; u8 start_mid_flow; char p31[3]; int last_sample; char p2[0x44 - 0x38]; };
struct Tab { char p0[0xc]; Rec *xc; Rec *get(u16 i) { return &xc[i]; } };
struct Cnt { u16 n; };
struct Tmp { int a[3]; };
struct Src { short x0, x2, x4; char p6[2]; Xform box; f32 pause; V4 *pos; UV *pairs; };
struct Set { int n; Src *p; };
template <class T> struct Table { T *item; T &operator[](int i) { return item[i]; } };
struct O {
    char p0[4]; int x4; int x8; char pc[0x10 - 0xc]; Node *emitters; Table<Xform> box; Node **order; char p1c[0x38 - 0x1c];
    Tab *library; char p3c[8]; Set *mid_flow;
};
struct Ret { int a, b; O *c; };
extern float sda_m7528;
extern "C" void PointRange_SetAll(Tmp *, Cnt *);
extern "C" void ParticleEmitter_Start(float, float, Node *, void *, u8, short, short, u16, Rec *, Tmp *, Xform *, Node *);
extern "C" Ret SampledEffectPool_StartAllPoints(O *o, void *p2, u16 p3, int k, Cnt *c, u8 flag);
static inline int rnd(float f) {
    int r;
    if (f >= 0.0f) r = (int)(0.5f + f); else r = (int)(f - 0.5f);
    return r;
}
static inline void Fill(Node *e, Xform *g, const Src *src)
{
                    e->count = src->x0;
                    e->xa = src->x2;
                    e->pause_left = src->pause;
                    e->emitted = src->x4;
                    *g = src->box;
                    for (int j = 0; j < 16; j++) {
                        if (j < e->count) {
                            UV *u = &src->pairs[j];
                            e->uv[j].a = u->a;
                            e->uv[j].b = u->b;
                            Page *pg = e->pages[j];
                            V4 *v = &src->pos[j];
                            V4 *d = &pg->base[pg->x6];
                            d->x = v->x;
                            d->y = v->y;
                            d->z = v->z;
                        } else {
                            e->uv[j].b = 0xffff;
                            e->uv[j].a = 0xffff;
                        }
                    }
}
Ret SampledEffectPool_StartAllPoints(O *o, void *p2, u16 p3, int k, Cnt *c, u8 flag)
{
    Ret r;
    r.a = -1;
    r.b = 0;
    r.c = 0;
    if (c->n != 0) {
        Xform *g;
        int first;
        float inv;
        float y;
        short ii;
        short n;
        short per;
        short tot;
        u8 last;
        short w;
        Node *prev;
        short off;
        int i;
        Node *e;
        short m;
        Tmp t;
        float kk;
        float s;
        Rec *rec = o->library->get(p3);
        kk = sda_m7528;
        inv = 1.0f / rec->x4;
        if (inv < kk) inv = kk;
        n = c->n * rnd((float)rec->last_sample * kk / inv);
        if (n == 0) n = 1;
        per = (u32)(c->n + 15) >> 4;
        y = 0.0f;
        w = c->n & 15;
        prev = 0;
        off = 0;
        tot = per;
        tot *= n;
        if ((short)(o->x8 + tot) < o->x4) {
            s = (float)rec->last_sample * kk;
            first = o->order[o->x8]->Index();
            for (i = 0; (short)i < tot; i++) {
                ii = i;
                e = o->order[o->x8];
                last = 0;
                if ((ii + 1) % per == 0 && w != 0) last = 1;  // last batch of a pass holds the remainder
                m = last ? w : 16;
                PointRange_SetAll(&t, c);
                g = &o->box[e->Index()];
                ParticleEmitter_Start(y, s, e, p2, flag, off, m, p3, rec, &t, g, prev);
                off = (off + m) % c->n;
                prev = e;
                if (ii % per == 0) y += inv;
                o->x8++;
                if (rec->start_mid_flow) {
                    Fill(e, g, &o->mid_flow[k].p[ii]);
                }
            }
            r.b = first;
            r.c = o;
            r.a = 0;
        }
    }
    return r;
}

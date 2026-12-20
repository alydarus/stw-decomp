/* 801a54cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a54cc */
//CPP
#include "match/ctx.h"

// Emits one strip of n points in batches of 16 into the node ring at o->x18 (sibling of 801a639c and 801a6758, both exact).
// rnd() returns short: DOL 801a55e4 has extsh. on the rounded value before the test for zero.
// Node::Index() is the node's number; it is used at both places that read it, and 801a639c and 801a6758 are exact with it too.
// Table is a pointer with an element operator. The batch size is chosen by if / else as in 801a584c.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct E8 { int a, b; };
struct V { int n; E8 *d; int push(const E8 &v); };
struct Node { char p0[0xc]; short xc; int Index() const { return xc; } char p1[0xe4 - 0xe]; Node *xe4; Node *xe8; };
struct Rec { char p0[4]; float x4; char p1[0x28 - 8]; int x28; char p2c[4]; u8 x30; char p31[3]; int x34; char p2[0x44 - 0x38]; };
struct Tab { char p0[0xc]; Rec *xc; Rec *get(u16 i) { return &xc[i]; } };
struct Cnt { u16 n; };
struct Tmp { int a[4]; };
struct Xform { float f[8]; };
template <class T> struct Table { T *item; T &operator[](int i) { return item[i]; } };
struct O {
    char p0[4]; int x4; int x8; char pc[0x10 - 0xc]; Node *x10; Table<Xform> x14; Node **x18; char p1c[0x38 - 0x1c];
    Tab *x38; char p3c[4]; V x40;
};
extern float sda_m7528;
extern "C" void fn_801a780c(Tmp *, Cnt *);
extern "C" void fn_801a6be0(float, float, Node *, void *, int, short, short, u16, Rec *, Tmp *, struct Xform *, Node *);
extern "C" void fn_801a5d50(Node *, Tab *, E8 *, struct Xform *);
extern "C" void fn_801a7714(Node *);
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
        if (l->x18[j] == e) {
            l->x8--;
            if (j != l->x8) { a = l->x18; t = a[l->x8]; a[l->x8] = a[j]; l->x18[j] = t; }
            break;
        }
    }
}
static inline void walk(O *o, int k) {
    Node *nx;
    Node *e = &o->x10[k];
    while (e->xe8) e = e->xe8;
    while (e) {
        nx = e->xe4;
        fn_801a7714(e);
        scan(o, e);
        e = nx;
    }
}
extern "C" int fn_801a6758(O *, void *, u16, Cnt *);
extern "C" int fn_801a54cc(O *o, void *p2, u16 p3, Cnt *c) {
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
    E8 acc;
    Tmp t;
    float k;
    Rec *rec = o->x38->get(p3);
    if (rec->x30 != 0) {
        if (rec->x28 == 2) return fn_801a6758(o, p2, p3, c);
        acc.b = 0;
        acc.a = 0;
        inv = 1.0f / rec->x4 / (float)c->n;
        k = sda_m7528;
        if (inv < k) inv = k;
        n = rnd((float)rec->x34 * k / inv);
        if (n == 0) n = 1;
        per = (u32)(n + 15) >> 4;
        w = n & 15;
        first = o->x18[o->x8]->Index();
        y = 0.0f;
        prev = 0;
        off = 0;
        for (i = 0; i < per; i++) {
            e = o->x18[o->x8];
            last = 0;
            if (i == (short)(per - 1) && w != 0) last = 1;
            if (last) m = w; else m = 16;
            fn_801a780c(&t, c);
            g = &o->x14[e->Index()];
            fn_801a6be0(y, inv * (float)(n - m), e, p2, 1, off, m, p3, rec, &t, g, prev);
            off = (off + m) % c->n;
            prev = e;
            y += (float)m * inv;
            o->x8++;
            fn_801a5d50(e, o->x38, &acc, g);
        }
        walk(o, first);
        {
            E8 cp = acc;
            return o->x40.push(cp);
        }
    }
    return -1;
}

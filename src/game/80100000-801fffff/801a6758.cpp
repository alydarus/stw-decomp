/* 801a6758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a6758 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct E8 { int a, b; };
struct V { int n; E8 *d; void push(const E8 &v); };
struct Node { char p0[0xc]; short xc; char p1[0xe4 - 0xe]; Node *xe4; Node *xe8; };
struct Rec { char p0[4]; float x4; char p1[0x34 - 8]; int x34; char p2[0x44 - 0x38]; };
struct Tab { char p0[0xc]; Rec *xc; Rec *get(u16 i) { return &xc[i]; } };
struct Cnt { u16 n; };
struct Tmp { int a[4]; };
struct O {
    char p0[4]; int x4; int x8; char pc[0x10 - 0xc]; Node *x10; char *x14; Node **x18; char p1c[0x38 - 0x1c];
    Tab *x38; char p3c[4]; V x40;
};
extern float sda_m7528;
extern "C" void fn_801a780c(Tmp *, Cnt *);
extern "C" void fn_801a6be0(float, float, Node *, void *, int, short, short, u16, Rec *, Tmp *, char *, Node *);
extern "C" void fn_801a5d50(Node *, Tab *, E8 *, char *);
extern "C" void fn_801a7714(Node *);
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
        scan(o, e, 0);
        e = nx;
    }
}
extern "C" void fn_801a6758(O *o, void *p2, u16 p3, Cnt *c) {
    char *g;
    float inv;
    float y;
    int w;
    u32 m;
    int first;
    Rec *rec;
    E8 acc;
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
        rec = o->x38->get(p3);
        k = sda_m7528;
        inv = 1.0f / rec->x4;
        if (inv < k) inv = k;
        tot = c->n * rnd((float)rec->x34 * k / inv);
        if (tot == 0) tot = 1;
        per = (u32)(c->n + 15) >> 4;
        y = 0.0f;
        w = c->n & 15;
        prev = 0;
        off = 0;
        n = per;
        n *= tot;
        if (o->x8 + n < o->x4) {
            s = (float)rec->x34 * k;
            first = o->x18[o->x8]->xc;
            for (i = 0; i < n; i++) {
                e = o->x18[o->x8];
                last = 0;
                if ((i + 1) % per == 0 && w != 0) last = 1;
                m = last ? w : 16;
                fn_801a780c(&t, c);
                g = o->x14 + e->xc * 0x20;
                fn_801a6be0(y, s, e, p2, 1, (short)off, m, p3, rec, &t, g, prev);
                prev = e;
                off = (short)((off + m) % c->n);
                if (i % per == 0) y += inv;
                o->x8++;
                fn_801a5d50(e, o->x38, &acc, g);
            }
        }
    }
    if (first != -1) walk(o, first);
    {
        E8 cp = acc;
        o->x40.push(cp);
    }
}

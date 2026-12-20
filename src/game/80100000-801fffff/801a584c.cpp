/* 801a584c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a584c */
//CPP
#include "match/ctx.h"



// O::slot() is the number of the current node. The matched siblings need an accessor around this same read: with the plain
// field 801a639c is 97.5 % and 801a54cc 94.6 %, and both are exact with this accessor on O (there returning int). Here it is
// a short: the DOL keeps the first number as a halfword (sth 801a59e4, lha 801a5b18), and so does the Xbox twin 0x545a0
// (word load at 0x546a3, word store at 0x546a7).
// Emits one strip of points in batches of 16 into the node ring at o->x18 (single-strip sibling of 801a639c / 801a54cc).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Xform { f32 f[7]; int f1c; };
struct Node { char p0[0xc]; short xc; };
struct Rec { char p0[4]; float x4; char p1[0x28 - 8]; int x28; char p2c[4]; u8 x30; char p31[3]; int x34; char p2[0x44 - 0x38]; };
struct Tab { char p0[0xc]; Rec *xc; Rec *get(u16 i) { return &xc[i]; } };
struct Cnt { u16 n; };
struct Tmp { int a[3]; };
struct Set { int n; void *p; };
template <class T> struct Table { T *item; T &operator[](int i) { return item[i]; } };
struct O {
    char p0[4]; int x4; int x8; char pc[0x10 - 0xc]; Node *x10; Table<Xform> x14; Node **x18; char p1c[0x38 - 0x1c];
    Tab *x38; char p3c[8]; Set *x44;
    short slot() const { return x18[x8]->xc; }
};
struct Ret { int a, b; O *c; };
extern float sda_m7528;
extern "C" void fn_801a780c(Tmp *, Cnt *);
extern "C" void fn_801a6be0(float, float, Node *, void *, u8, short, short, u16, Rec *, Tmp *, Xform *, Node *);
extern "C" void fn_801a5c44(Node *, int, Set *, Xform *);
extern "C" Ret fn_801a639c(O *o, void *p2, u16 p3, int k, Cnt *c, u8 flag);
extern "C" Ret fn_801a584c(O *o, void *p2, u16 p3, int k, Cnt *c, u8 flag);
static inline int rnd(float f) {
    int r;
    if (f >= 0.0f) r = (int)(0.5f + f); else r = (int)(f - 0.5f);
    return r;
}
Ret fn_801a584c(O *o, void *p2, u16 p3, int k, Cnt *c, u8 flag)
{
    Rec *rec = o->x38->get(p3);
    if (rec->x28 == 2) return fn_801a639c(o, p2, p3, k, c, flag);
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
        step = 1.0f / rec->x4 / (float)c->n;
        if (step < kk) step = kk;
        n = rnd((float)rec->x34 * kk / step);
        if (n == 0) n = 1;
        per = (u32)(n + 15) >> 4;
        y = 0.0f;
        w = n & 15;
        prev = 0;
        off = 0;
        if (o->x8 + per < o->x4) {
            first = o->slot();
            for (i = 0; i < per; i++) {
                e = o->x18[o->x8];
                last = 0;
                if (i == (short)(per - 1) && w != 0) last = 1;
                if (last) m = w; else m = 16;  // the last batch holds the remainder
                fn_801a780c(&t, c);
                g = &o->x14[e->xc];
                fn_801a6be0(y, step * (float)(n - m), e, p2, flag, off, m, p3, rec, &t, g, prev);
                off = (off + m) % c->n;
                prev = e;
                y += (float)m * step;
                o->x8++;
                if (k >= 0) fn_801a5c44(e, i, &o->x44[k], g);
            }
            r.b = first;
            r.c = o;
            r.a = 0;
        }
    }
    return r;
}

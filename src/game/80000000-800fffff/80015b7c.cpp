/* 80015b7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
//CPP
#include "match/ctx.h"

// variant 0: float tx;     float ty;     fl / tx = p.x - gGP.x;     ty = p.y
#include "match/G2/act3.h"
struct H;
extern "C" u8 fn_80264810(void *);
struct Q {
    u32 w0; char p[0x74]; H *owner; char pad[6]; u16 h82; u32 id;
    bool alive() { return h82 || (w0 && fn_80264810(this)); }
    bool match(H *h, u32 k) {
        bool r = false;
        if (h == owner && k == id) r = alive();
        return r;
    }
};
struct P { Q *q; };
struct H {
    u32 id; void *obj; u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; P *p;
    bool valid() {
        if (!f0) return false;
        if (p) return p->q->match(this, id);
        return false;
    }
};
struct GP { char p[0x1c]; float x, y, z; };
extern GP gGP;
extern void *gSnd;
extern float gSd, gSe;
extern void fsnd(void *, V4 *);
extern void fA(Owner *, float);
extern void fB(Owner *, Owner *);
extern void h1(H *);
extern void h2(H *, V4 *);
extern void h3(H *, V4 *);
extern void fC(Owner *, int, int, int);
extern void fD(void *);
extern "C" double fn_802d1ea0(double, double);
static inline float sqf(float a) { return a * a; }
#define XC4(o) (*(int *)((char *)(o) + 0xc4))
#define X224(o) (*(float *)((char *)(o) + 0x224))
#define X34C(o) (*(int *)((char *)(o) + 0x34c))
#define X31A(o) (*(short *)((char *)(o) + 0x31a))
struct A : Activity {
    int x10; H h;
    void f();
};
void A::f() {
    if (x10 == 1) {
        Owner *o = owner;
        if (o->v24.y < 0.0f) {
            loop(o, 0x111);
            x10 = 2;
        }
    }
    if (x10 == 2) {
        Owner *o = owner;
        if (o->v.y - X224(o) <= 0.0f) {
            {
                V4 p;
                float dd[4]; V4 &d = *(V4 *)dd;
                p.x = o->v.x; p.y = o->v.y; p.z = o->v.z; p.w = o->v.w;
                p.y = X224(o);
                float tx;
    float ty;
    float tz;
                tx = p.x - gGP.x;
    ty = p.y - gGP.y;
    tz = p.z - gGP.z;
                d.x = tx; d.y = ty; d.z = tz;
                if (sqf(d.x) + sqf(d.y) + sqf(d.z) < 900.0f) fsnd(gSnd, &p);
            }
            fA(owner, 0.0f);
            fB(owner, owner);
            if (h.obj) h1(&h);
            {
                Owner *q = owner;
                unsigned char ok = q->f233.b1 && !q->f233.b3;
                if (ok) loop(q, 0x115);
                else {
                    if (XC4(q) == 0) bf().b1 = 1;
                    loop(owner, 0x113);
                }
            }
            owner->f233.b6 = 1;
            {
                Owner *q = owner;
                q->f233.b6 = 1;
                q->f233.b7 = 0;
            }
            x10 = 3;
            owner->f234.b0 = 0;
            if (XC4(owner) == 0) owner->xbc->b4 = 0;
        } else if (o->v24.y < gSd) {
            if (!h.valid()) {
                if (h.obj) h2(&h, &owner->v);
            } else if (h.obj && h.valid()) {
                h3(&h, &owner->v);
            }
            {
                Owner *q = owner;
                if (q->v24.y < 2.0f * gSe) {
                    unsigned char c = X34C(q) == 2 || X34C(q) == 3;
                    if (!c) {
                        if (!q->f233.b1) fC(q, X31A(q), 0, 1);
                        fD(owner->x544);
                    }
                }
            }
        }
        {
            Owner *q = owner;
            if (XC4(q) == 0 && q->v24.y < -3.0f) q->xbc->b4 = 0;
        }
    }
    if (owner->f234.b0) {
        Owner *q = owner;
        float a = (float)fn_802d1ea0(q->v24.x, q->v24.z);
        Owner *r = owner;
        if (r->x50 != a) r->x1c4 = 1;
        r->x50 = a;
    }
}




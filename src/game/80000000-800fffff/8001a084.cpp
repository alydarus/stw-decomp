/* 8001a084 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
//CPP
#include "match/ctx.h"

// variant 0: float rate;     float dx;      / rate = o->x310->x10 * gG.b;   
#include "match/G2/act3.h"
extern "C" double fn_802d1ea0(double, double);
struct G4 { float a, b, c, d, e; };
extern G4 gG;
extern void fturn(Owner *, float, float);
extern void fc(Owner *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
struct A : Activity {
    float x10, x14, x18;
    void f();
};
void A::f() {
    Owner *o = owner;
    if (o->state != 0x1d) return;
    {
        float tt[4]; V4 &t = *(V4 *)tt;
        float dd[4]; V4 &d = *(V4 *)dd;
        float rate;
    float dx;
    float dy;
    float dz;
        rate = o->x310->x10 * gG.b;
        dz = o->v2e4.z - o->v.z;
        dx = o->v2e4.x - o->v.x;
        dy = o->v2e4.y - o->v.y;
        t.x = dx; t.y = dy; t.z = dz;
        d = t;
        o->x2fc = (float)fn_802d1ea0(d.x, d.z);
        {
            float v = wrap(o->x2fc - o->x50, 6.2831855f);
            o->x300 = v;
            fturn(owner, v, rate);
        }
    }
    {
        Owner *p = owner;
        float dx = x10 - p->v.x;
        float dz = x18 - p->v.z;
        float l = dx * dx + dz * dz;
        if (l <= 0.010000001f) {
            loop(p, 0);
            owner->f308.b1 = 0;
            bf().b2 = 1;
            bf().b1 = 1;
        } else if (l < 0.09f) {
            fc(p);
        }
    }
}



/* __ct__1DFP5OwnerP2Pp @ 801eca54  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* v.w is uninitialised in the original: 0x801ecbb4 stores f3 to x2c.w (0x38(r30)) without a prior write to f3 in this constructor. */
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct V4c { float x, y, z, w; V4c(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct Mt { float m[16]; };
extern "C" Mt D_803cc7d0;
struct Sk { char p[4]; int n; char p8[0x624 - 8]; unsigned char x624; char p625[0x62a - 0x625]; unsigned char x62a; };
struct Pp { char p[0x188]; Sk *x188; Mt *x18c; };
static inline Mt *mat(Pp *p) {
    if (!p->x188) return &D_803cc7d0;
    unsigned char i = p->x188->x62a;
    if (i >= p->x188->n) i = p->x188->x624;
    return &p->x18c[i];
}
struct D_80331854 : Activity {
    int x10; Pp *x14; int x18; unsigned char x1c; char p1d[0x2c - 0x1d]; V4 x2c; int x3c; unsigned char x40;
    D_80331854(Owner *o, Pp *p); virtual void d0();
};
D_80331854::D_80331854(Owner *o, Pp *p) : Activity(o, 170) {
    o->f30c.b4 = 1;
    f1 = 1;
    f2 = 0;
    o->f236.b5 = 1;
    o->f234.b0 = 1;
    o->x240 = 0;
    o->f236.b6 = 1;
    x40 = o->f239.b0 != 0;
    x3c = o->x34c;
    o->f239.b0 = 0;
    o->x34c = 2;
    x14 = p;
    x1c = 0;
    x18 = 0;
    {
        V4 v;
        Mt *m = mat(x14);
        *(V4c *)&x2c = V4c(m->m[3], m->m[7], m->m[11], v.w);
    }
    x10 = -1;
    loop(o, 0xcd);
}
void use_d(Owner *o, Pp *p) { new D_80331854(o, p); }

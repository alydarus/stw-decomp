/* 801e1190 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e1190 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// End of an explosive projectile: clears its state, then, when the owner is within the blast radius (p->x44), either
// triggers the owner (kind 0xc3, only within 2 units) or damages it and throws it away from the blast.
// Both distance vectors and their copies are held by pointer: the original stores them on the stack (801e1268 to 801e129c and
// 801e1304 to 801e1334) and never reads them back.


typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V3 *v36(); char p4[0x44 - 4]; float x44; };
struct E { char p[0x14]; float x14, x18, x1c; char p20[0xc0 - 0x20]; void *xc0; char pc4[0x24c - 0xc4]; F8 f24c; F8 f24d; char p24e[0x254 - 0x24e]; int x254; };
struct O { char p[0x2c]; E *x2c; char p30[0x3c - 0x30]; int x3c; char p40[0xb0 - 0x40]; R *xb0; char pb4[0xc0 - 0xb4]; int xc0; char pc4[4]; int xc8; char pcc[0xd8 - 0xcc]; float xd8; char pdc[2]; F8 fde; };
extern "C" {
extern char D_803d6c24[];
int fn_801eda30(void *, int);
void fn_80201118(void *, void *, int);
void fn_80022a8c(void *, int, int);
int fn_800468e0(void *, int, int, int);
void fn_80020ddc(void *, V3 *);
void fn_80020d5c(void *, int, int, int);
void fn_801e1190(O *o, R *p);
}
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float sq(float v) { return v * v; }
static inline float lenSq(const V4 *v) { float yy = sq(v->y); float zz = sq(v->z); float xx = sq(v->x); return zz + (xx + yy); }
void fn_801e1190(O *o, R *p) {
    float r = p->x44;
    R *t;
    E *e;
    o->xc0 = 0;
    o->fde.a1 = 0;
    o->xc8 = 0;
    o->fde.a2 = 0;
    o->xd8 = 0.0f;
    t = o->xb0;
    o->xb0 = 0;
    e = o->x2c;
    if (e->x254 == 0xc3) {
        e->f24c.a1 = 1;
        e->f24c.a4 = 1;
        e->f24d.a3 = 1;
    }
    {
        V3 *q = p->v36();
        V4 a;
        V4 b;
        V4 *pa = &a;
        V4 *pb = &b;
        float d;
        e = o->x2c;
        set3(pa, e->x14 - q->x, e->x18 - q->y, e->x1c - q->z);
        pb->x = pa->x;
        pb->y = pa->y;
        pb->z = pa->z;
        pb->w = pa->w; /* ORIGINAL READS UNSET VALUE: a.w is never set, copied in the stack stores 801e1268-801e129c / 801e1304-801e1334 (DOL 801e1268; fix for PC port) */
        d = lenSq(pb);
        if (d > r * r) return;
    }
    if (e->x254 == 0xc3) {
        V3 *q = p->v36();
        V4 a;
        V4 b;
        V4 *pa = &a;
        V4 *pb = &b;
        float d;
        e = o->x2c;
        set3(pa, e->x14 - q->x, e->x18 - q->y, e->x1c - q->z);
        pb->x = pa->x;
        pb->y = pa->y;
        pb->z = pa->z;
        pb->w = pa->w; /* ORIGINAL READS UNSET VALUE: a.w is never set, copied in the stack stores 801e1268-801e129c / 801e1304-801e1334 (DOL 801e1268; fix for PC port) */
        d = lenSq(pb);
        if (d < 4.0f) {
            if (e->xc0) fn_801eda30(e->xc0, 0x32);
            e = o->x2c;
            e->f24c.a1 = 1;
            e->f24c.a4 = 1;
            e->f24d.a3 = 1;
            fn_80201118(D_803d6c24 + 0x750, o->x2c, 0xb4);
            fn_80022a8c(&o->x2c->f24c, o->x3c, 0);
        }
    } else {
        e->f24c.a1 = 1;
        e->f24c.a4 = 1;
        e->f24d.a3 = 1;
        fn_800468e0(o->x2c, 0x32, 0, 1);
        if (t) fn_80020ddc(&o->x2c->f24c, t->v36());
        else fn_80020d5c(&o->x2c->f24c, o->x3c, 0xf, 0);
    }
}

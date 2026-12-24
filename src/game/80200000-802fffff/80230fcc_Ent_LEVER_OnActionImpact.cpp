/* 80230fcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnActionImpact__9Ent_LEVERFv */
/* ORIGINAL READS UNSET VALUE: f31 at 802310b0: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct M34 { float m[3][4]; };
struct X { virtual void d0(); virtual void d1(); virtual void d2(); virtual void v3(V4 *, int); };
struct E { char p[8]; X *x8; u8 xc; char pd[0x14 - 0xd]; M34 *x14; char p18[0x54 - 0x18]; u8 x54; u8 x55; char p56[0x64 - 0x56]; float x64; char p68[0xc]; float x74; char p78[0xc]; float x84; char p88[0x98 - 0x88]; u8 x98; char p99[0xa4 - 0x99]; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual R *v42(); virtual void d43(); virtual u8 v44(); char p4[0xbc - 4]; void *xbc; };
struct O { char p[0x2c]; R *x2c; char p30[0x7c - 0x30]; u8 x7c; char p7d[0x84 - 0x7d]; int x84; u8 x88; char p89[3]; float x8c; };
struct D { char p[0x40]; float x40; };
extern "C" E *D_8038d280[];
extern "C" D D_8035b330;
extern "C" void PlayerProgress_UseKey(void *);
extern "C" void RigidBody_Reset(E *);
extern "C" void fn_8015f5b0(X **);
extern "C" void fn_80066840(O *);
extern "C" void OnActionImpact__9Ent_LEVERFv(O *o);
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
void OnActionImpact__9Ent_LEVERFv(O *o) {
    o->x7c = 1;
    if (o->x88) {
        E *e;
        if (o->x2c) {
            R *r = o->x2c->v42();
            if (r && r->v44()) PlayerProgress_UseKey(r->xbc);
        }
        e = &D_8038d280[0][o->x84];
        RigidBody_Reset(e);
        e->x54 = 1;
        e->x55 = 1;
        fn_8015f5b0(&e->x8);
        e->xc = 1;
        if (e->x8) {
            V4 v;
            float w;
            if (e->x98 == 0) set4(&v, e->x14->m[0][3], e->x14->m[1][3], e->x14->m[2][3], w);
            else set4(&v, e->x64, e->x74, e->x84, w);
            e->x8->v3(&v, 0);
        }
        o->x8c = D_8035b330.x40;
        fn_80066840(o);
    }
}

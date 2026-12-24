/* 8022d080 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_FLAMMABLE_AREA_OnEnable */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void f(V4 *, int); };
struct M { char p[0xc]; float xc; char p10[0xc]; float x1c; char p20[0xc]; float x2c; };
struct E { char p[8]; W *x8; u8 bc; char pd[7]; M *x14; char p18[0x54 - 0x18]; u8 b54; u8 b55; char p56[0x64 - 0x56]; float x64; char p68[0xc]; float x74; char p78[0xc]; float x84; char p88[0x98 - 0x88]; u8 b98; };
struct O { char p[0x80]; int x80; u8 b84; };
extern "C" E *D_8038d280[];
extern "C" void TriggerArea_OnEnable(O *);
extern "C" void RigidBody_Reset(E *);
extern "C" void fn_8015f5b0(W **);
static inline void set(V4 *p, float x, float y, float z, float w) { p->x = x; p->y = y; p->z = z; p->w = w; }
extern "C" void Ent_FLAMMABLE_AREA_OnEnable(O *o) {
    float w;
    TriggerArea_OnEnable(o);
    if (o->b84) {
        E *e = (E *)((char *)D_8038d280[0] + o->x80 * 0xa4);
        RigidBody_Reset(e);
        e->b54 = 1;
        e->b55 = 1;
        fn_8015f5b0(&e->x8);
        e->bc = 1;
        if (e->x8) {
            V4 v;
            if (!e->b98) {
                set(&v, e->x14->xc, e->x14->x1c, e->x14->x2c, w);
            } else {
                set(&v, e->x64, e->x74, e->x84, w);
            }
            e->x8->f(&v, 0);
        }
    }
}

/* 8018fed4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BALLISTA3_PlayFireAnimation */
/* ORIGINAL READS UNSET VALUE: f31 at 8018ff88: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void f(V4 *, int); };
struct M { char p0[0xc]; float xc; char p10[0xc]; float x1c; char p20[0xc]; float x2c; };
struct E { char p0[8]; W *x8; u8 xc; char pd[7]; M *x14; char p18[0x3c]; u8 x54; u8 x55; char p56[0xe]; float x64; char p68[0xc]; float x74; char p78[0xc]; float x84; char p88[0x10]; u8 x98; char p99[0xa4 - 0x99]; };
struct O { char p0[0xe8]; u8 xe8; char pe9[0xb]; u8 xf4; char pf5[3]; int xf8; char pfc[0x1b4 - 0xfc]; int x1b4; };
struct G { char p0[0x170]; char *x170; };
extern E *D_8038d280[];
extern G D_80359ce0;
extern "C" void RigidBody_Reset(E *);
extern "C" void fn_8015f5b0(W **);
extern "C" void Flipbook_PlayOnce(char *, int);
static inline void set4(V4 &t, float x, float y, float z, float w) {
    t.x = x;
    t.y = y;
    t.z = z;
    t.w = w;
}
extern "C" void Ent_BALLISTA3_PlayFireAnimation(O *o) {
    float w;
    if (o->xe8) {
        E *e;
        RigidBody_Reset(&D_8038d280[0][o->x1b4]);
        e = &D_8038d280[0][o->x1b4];
        RigidBody_Reset(e);
        e->x54 = 1;
        e->x55 = 1;
        fn_8015f5b0(&e->x8);
        e->xc = 1;
        if (e->x8) {
            V4 v;
            if (e->x98 == 0) {
                M *m = e->x14;
                set4(v, m->xc, m->x1c, m->x2c, w);
            } else {
                set4(v, e->x64, e->x74, e->x84, w);
            }
            e->x8->f(&v, 0);
        }
    }
    if (o->xf4) Flipbook_PlayOnce(D_80359ce0.x170 + o->xf8 * 0x68, 0);
}

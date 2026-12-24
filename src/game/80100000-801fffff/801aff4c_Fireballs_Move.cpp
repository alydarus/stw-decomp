/* 801aff4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Fireballs_Move */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct M {
    float m[4][4];
    M() {}
    M(float d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};
struct P { float x0, x4, x8, xc, x10, x14, x18, x1c; float x20, x24, x28, x2c; P *x30; char p34[0x4c - 0x34]; char x4c[4]; unsigned int x50; };
struct E { char p[8]; M m; };
struct O { char p[8]; int x8; E *xc; char p10[8]; P *x18; char p1c[0xc]; float x28; };
struct DT { float x0, x4; char p8[8]; };
extern DT D_80360434;
extern "C" void FxHandle_update(char *, P *);
extern "C" void ProjectileEmitter_UpdateCollisions(O *, int);
extern "C" void Fireballs_Move(O *o) {
    float dt = D_80360434.x4;
    float g = 0.5f * o->x28;
    float dy, dv;
    P *p = o->x18;
    dv = o->x28 * dt;
    o->x8 = 0;
    dy = dt * (g * dt);
    for (; p; p = p->x30) {
        p->x20 = p->x0;
        p->x24 = p->x4;
        p->x28 = p->x8;
        p->x2c = p->xc;
        {
            float dx = p->x10 * dt;
            float dz = p->x18 * dt;
            float dyy = p->x14 * dt;
            p->x0 += dx;
            p->x4 += dyy;
            p->x8 += dz;
        }
        p->x4 += dy;
        p->x14 += dv;
        static M ident(1.0f);
        M m = ident;
        m.m[0][3] += p->x0;
        m.m[1][3] += p->x4;
        m.m[2][3] += p->x8;
        o->xc[o->x8].m = m;
        o->x8++;
        if (p->x50) FxHandle_update(p->x4c, p);
    }
    ProjectileEmitter_UpdateCollisions(o, 1);
}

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
/* Names: Projectile and Emitter of 801bb320 */
#include "include/sound.h"
struct P { float x, y, z, w, vx, vy, vz, vw; float prev_x, prev_y, prev_z, prev_w; P *next; char p34[0x4c - 0x34]; FxHandle sound; };
struct E { char p[8]; M m; };
struct O { char p[8]; int used; E *sprites; char p10[8]; P *list; char p1c[0xc]; float gravity; };
struct DT { float now, step; char p8[8]; };
extern DT D_80360434;
extern "C" void FxHandle_update(FxHandle *, P *);
extern "C" void ProjectileEmitter_UpdateCollisions(O *, int);
extern "C" void Fireballs_Move(O *o) {
    float dt = D_80360434.step;
    float g = 0.5f * o->gravity;
    float dy, dv;
    P *p = o->list;
    dv = o->gravity * dt;
    o->used = 0;
    dy = dt * (g * dt);
    for (; p; p = p->next) {
        p->prev_x = p->x;
        p->prev_y = p->y;
        p->prev_z = p->z;
        p->prev_w = p->w;
        {
            float dx = p->vx * dt;
            float dz = p->vz * dt;
            float dyy = p->vy * dt;
            p->x += dx;
            p->y += dyy;
            p->z += dz;
        }
        p->y += dy;
        p->vy += dv;
        static M ident(1.0f);
        M m = ident;
        m.m[0][3] += p->x;
        m.m[1][3] += p->y;
        m.m[2][3] += p->z;
        o->sprites[o->used].m = m;
        o->used++;
        if (p->sound.def) FxHandle_update(&p->sound, p);
    }
    ProjectileEmitter_UpdateCollisions(o, 1);
}

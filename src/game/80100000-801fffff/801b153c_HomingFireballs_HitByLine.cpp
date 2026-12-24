/* 801b153c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HomingFireballs_HitByLine; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bb320 includes this Hit method (table 8032f9b0), with Emitter.list,
   Projectile.next and state. 8022430c passes the same blasts member at +188 to 80222f54. */
//CPP
#include "match/ctx.h"

struct V4 { float x, y, z, w; };
struct Projectile {
    float x, y, z, w;
    char p10[0x30 - 0x10];
    Projectile *next;
    char p34[0x68 - 0x34];
    int state;
};
struct Emitter { char p0[0x18]; Projectile *list; };
struct EffectManager { char p0[0x188]; char blasts[4]; };
extern "C" EffectManager *sda_m69c0;
extern "C" void SoundSystem_PlayAt(int, Projectile *, int);
extern "C" void WorldEffects_StartExplosion(void *, Projectile *, int, int, float);
extern "C" void HomingFireballs_HitByLine(Emitter *o, V4 *a, V4 *b);
void HomingFireballs_HitByLine(Emitter *o, V4 *a, V4 *b) {
    float ax, ay, az, dx, dy, dz, nx, ny, nz;
    Projectile *e;
    dy = b->y - a->y;
    dx = b->x - a->x;
    dz = b->z - a->z;
    {
        float inv = 1.0f / (dx * dx + dy * dy + dz * dz);
        nx = dx * inv;
        ny = dy * inv;
        nz = dz * inv;
    }
    e = o->list;
    static float s = 1.0f;
    az = a->z;
    ay = a->y;
    ax = a->x;
    for (; e; e = e->next) {
        float ex, ey, ez, t, qx, qy, qz, px, pz, py;
        ey = e->y - ay;
        ex = e->x - ax;
        ez = e->z - az;
        t = ex * dx + ey * dy + ez * dz;
        qz = nz * t;
        qx = nx * t;
        qy = ny * t;
        pz = ez - qz;
        py = ey - qy;
        px = ex - qx;
        if (px * px + py * py + pz * pz < s) {
            SoundSystem_PlayAt(0x13, e, 0);
            e->state = 7;
            b->x = e->x;
            b->y = e->y;
            b->z = e->z;
            b->w = e->w;
            WorldEffects_StartExplosion(sda_m69c0->blasts, e, 2, 2, 1.0f);
        }
    }
}

/* 801b1718 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ProjectileEmitter_Move; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bb320 (projectiles.cpp at 8032f950) includes the same 801b1718 update with
 * Emitter, Projectile and Sprite layouts. 8018072c takes the sound and current position. */
//CPP
#include "match/ctx.h"

struct M44 {
    float m[4][4];
    M44() {}
    M44(float d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};

struct V4 { float x, y, z, w; };
struct Range;
struct Sound {
    u32 id;
    Range *range;
    char p8[8];
};
struct Projectile {
    V4 pos, vel, prev;
    Projectile *next;
    char p34[4];
    float yaw, pitch;
    char p40[0x4c - 0x40];
    Sound sound;
};
struct Sprite {
    char p0[8];
    M44 m;
};
struct Emitter {
    u32 count;
    int kind;
    int used;
    Sprite *sprites;
    char p10[8];
    Projectile *list;
    char p1c[0xc];
    float gravity;
};
struct DT { float x0, x4; char p8[8]; };
extern DT D_80360434;
extern "C" void FxHandle_update(Sound *, const V4 *);
extern "C" void ProjectileEmitter_UpdateCollisions(Emitter *, int);
extern "C" void ProjectileEmitter_Move(Emitter *o) {
    float dt = D_80360434.x4;
    float g = 0.5f * o->gravity;
    float drop, dv;
    Projectile *p = o->list;
    dv = o->gravity * dt;
    o->used = 0;
    drop = dt * (g * dt);
    for (; p; p = p->next) {
        p->prev = p->pos;
        {
            float dx = p->vel.x * dt;
            float dz = p->vel.z * dt;
            float stepY = p->vel.y * dt;
            p->pos.x += dx;
            p->pos.y += stepY;
            p->pos.z += dz;
        }
        p->pos.y += drop;
        p->vel.y += dv;
        static M44 ident(1.0f);
        M44 m = ident;
        m.m[0][3] += p->pos.x;
        m.m[1][3] += p->pos.y;
        m.m[2][3] += p->pos.z;
        o->sprites[o->used].m = m;
        o->used++;
        if (p->sound.range) FxHandle_update(&p->sound, &p->pos);
    }
    ProjectileEmitter_UpdateCollisions(o, 0);
}

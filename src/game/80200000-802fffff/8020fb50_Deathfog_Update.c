/* 8020fb50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Deathfog_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct V3 { float x, y, z; } V3;
typedef struct M { char p0[0x48]; float interval_min, interval_max; } M;
typedef struct O { u8 x0; char p1[3]; int x4; float x8; int xc; int dust_timer; char bomb[0x28 - 0x14]; V4 bomb_at; char p38[0x48 - 0x38]; float bomb_wait, bomb_every, bomb_nearest, bomb_farthest, x58, bomb_life, bomb_left; char p64[0x1b48 - 0x64]; V4 position; } O;
typedef struct Fl { u8 b[8]; } Fl;
extern M D_803df854;
extern void *sda_m6a54;
typedef struct R8 { char p[8]; } R8;
extern R8 sda_m6630;
extern void Deathfog_UpdateRays(float, float, O *);
extern void Deathfog_StartRays(O *, float);
extern void Entity_set_enabled(void *, int);
extern u8 DeathfogBomb_Update(void *, float);
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_StopEffect(void *, int *, int);
extern float Rng_float(void *);
extern void SpriteEffectsManager_StartMagicDust(void *, V4 *, V3 *, M *, Fl *);

int Deathfog_Update(O *o, int unused, float dt) {
    switch (o->x4) {
    case 0:
        o->x8 -= dt;
        if (o->x8 <= 0.0f) {
            o->x8 = 0.8f;
            o->x4 = 1;
        }
        break;
    case 1: {
        float s = 0.6f * (1.0f - o->x8 / 0.8f) + 0.2f;
        Deathfog_UpdateRays(1.0f, 1.0f, o);
        Deathfog_StartRays(o, s);
        o->x8 -= dt;
        if (o->x8 <= 0.0f) {
            o->x8 = 2.0f;
            o->x4 = 2;
        }
        break;
    }
    case 2:
        Deathfog_UpdateRays(1.0f, 1.0f, o);
        Deathfog_StartRays(o, 0.8f);
        o->x8 -= dt;
        if (o->x8 <= 0.0f) {
            o->bomb_at.x = o->position.x;
            o->bomb_at.y = o->position.y;
            o->bomb_at.z = o->position.z;
            o->bomb_at.w = o->position.w;
            o->bomb_farthest = 15.0f;
            o->bomb_nearest = 1.0f;
            o->bomb_farthest = 15.0f;
            o->bomb_left = 6.0f;
            o->bomb_life = 6.0f;
            o->bomb_every = 0.25f;
            o->bomb_wait = 0.25f;
            Entity_set_enabled(o->bomb, 1);
            o->x4 = 3;
        }
        break;
    case 3:
        Deathfog_UpdateRays(1.0f, 1.0f, o);
        Deathfog_StartRays(o, 0.8f);
        if (!DeathfogBomb_Update(o->bomb, dt)) {
            o->x8 = 0.5f;
            o->x4 = 4;
            if (SpriteEffectsManager_IsValidHandle(sda_m6a54, o->xc)) SpriteEffectsManager_StopEffect(sda_m6a54, &o->xc, 1);
        }
        break;
    case 4:
        Deathfog_UpdateRays(1.0f, o->x8 / 0.5f, o);
        Deathfog_StartRays(o, 0.8f);
        o->x8 -= dt;
        if (o->x8 <= 0.0f) o->x4 = 5;
        break;
    case 5:
        Deathfog_UpdateRays(1.0f, 0.0f, o);
        if (o->x0) return 0;
        break;
    }
    if (o->x4 >= 2 && o->x4 < 5) {
        M *m = &D_803df854;
        if ((float)o->dust_timer <= 0.0f) {
            float a = m->interval_min;
            Fl fl;
            V3 sc;
            o->dust_timer = (m->interval_max - a) * Rng_float(&sda_m6630) + a;
            fl.b[0] = 0;
            fl.b[1] = 0;
            fl.b[2] = 0;
            fl.b[3] = 0;
            fl.b[4] = 0;
            fl.b[5] = 0;
            fl.b[6] = 0;
            fl.b[7] = 0;
            sc.x = 1.0f;
            sc.y = 1.0f;
            sc.z = 1.0f;
            SpriteEffectsManager_StartMagicDust(sda_m6a54, &o->position, &sc, m, &fl);
        }
        o->dust_timer = (float)o->dust_timer - dt;
    }
    return 1;
}

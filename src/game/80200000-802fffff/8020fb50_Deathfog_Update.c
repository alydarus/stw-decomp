/* 8020fb50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Deathfog_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct V3 { float x, y, z; } V3;
typedef struct M { char p0[0x48]; float x48, x4c; } M;
typedef struct O { u8 x0; char p1[3]; int x4; float x8; int xc; int x10; char x14[0x28 - 0x14]; V4 x28; char p38[0x48 - 0x38]; float x48, x4c, x50, x54, x58, x5c, x60; char p64[0x1b48 - 0x64]; V4 x1b48; } O;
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
            o->x28.x = o->x1b48.x;
            o->x28.y = o->x1b48.y;
            o->x28.z = o->x1b48.z;
            o->x28.w = o->x1b48.w;
            o->x54 = 15.0f;
            o->x50 = 1.0f;
            o->x54 = 15.0f;
            o->x60 = 6.0f;
            o->x5c = 6.0f;
            o->x4c = 0.25f;
            o->x48 = 0.25f;
            Entity_set_enabled(o->x14, 1);
            o->x4 = 3;
        }
        break;
    case 3:
        Deathfog_UpdateRays(1.0f, 1.0f, o);
        Deathfog_StartRays(o, 0.8f);
        if (!DeathfogBomb_Update(o->x14, dt)) {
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
        if ((float)o->x10 <= 0.0f) {
            float a = m->x48;
            Fl fl;
            V3 sc;
            o->x10 = (m->x4c - a) * Rng_float(&sda_m6630) + a;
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
            SpriteEffectsManager_StartMagicDust(sda_m6a54, &o->x1b48, &sc, m, &fl);
        }
        o->x10 = (float)o->x10 - dt;
    }
    return 1;
}

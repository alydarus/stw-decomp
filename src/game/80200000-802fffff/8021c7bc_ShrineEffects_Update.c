/* 8021c7bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrineEffects_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct V3 { float x, y, z; } V3;
typedef struct B8 { u8 b[8]; } B8;
typedef struct C { char p[0x48]; float interval_min; float interval_max; char p50[0x10]; } C;
typedef struct Tab { char p[0x4c]; C t[4]; } Tab;
typedef struct E {
    char p[0x18];
    int kind;
    float dust_timer;
    u8 alt_dust_time;
} E;
typedef struct L { char p[4]; int x4; char p8[4]; E **xc; } L;
char D_803e00c0[0x4c] = {0};
C g0 = {0};
static C g1 = {0};
static C g2 = {0};
C g3 = {0};
extern char sda_m6630[8];
extern void *sda_m6a54;
extern float Rng_float(void *);
extern void SpriteEffectsManager_StartMagicDust(void *, E *, V3 *, C *, B8 *);
static inline C *pick(E *e) {
    if (e->kind == 0) {
        if ((float)e->alt_dust_time > 0.0f) return &g1;
        return &g0;
    }
    if ((float)e->alt_dust_time > 0.0f) return &g3;
    return &g2;
}
void ShrineEffects_Update(L *l, int unused, float dt) {
    int n;
    E *e;
    int i;
    C *c;
    float lo;
    for (i = 0; i < l->x4; i++) {
        e = l->xc[i];
        if (e->kind == 0) {
            if ((float)e->alt_dust_time > 0.0f) c = &g1;
            else c = &g0;
        } else {
            if ((float)e->alt_dust_time > 0.0f) c = &g3;
            else c = &g2;
        }
        if (e->dust_timer <= 0.0f) {
            B8 z;
            V3 v;
            lo = c->interval_min;
            e->dust_timer = (c->interval_max - lo) * Rng_float(sda_m6630) + lo;
            z.b[0] = 0;
            z.b[1] = 0;
            z.b[2] = 0;
            z.b[3] = 0;
            z.b[4] = 0;
            z.b[5] = 0;
            z.b[6] = 0;
            z.b[7] = 0;
            v.x = 1.0f;
            v.y = 1.0f;
            v.z = 1.0f;
            SpriteEffectsManager_StartMagicDust(sda_m6a54, e, &v, c, &z);
        }
        e->dust_timer -= dt;
        {
            n = (float)e->alt_dust_time - dt;
            e->alt_dust_time = n;
            if ((float)(u8)n < 0.0f) e->alt_dust_time = 0;
        }
    }
}


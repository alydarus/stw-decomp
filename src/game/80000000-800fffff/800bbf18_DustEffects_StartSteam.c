/* DustEffects_StartSteam @ 800bbf18  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: one steam particle; only caller SpriteEffectsManager_StartDustSteam. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef unsigned char u8; typedef unsigned short u16;
struct Col { u8 r, g, b, a; };
struct Params { u8 a; u16 b; u16 c; float d; struct Col col; float f; u8 g; };
struct Sub { int w[4]; };
struct Obj { char pad[4]; u16 cap; u16 idx; char pad2[4]; void **objs; struct Sub sub; };
extern char gRng[8];
extern int Rng_range(void *, int, int);
extern void DustParticle_Init(void *, void *, void *, struct Params *, struct Sub *);
void DustEffects_StartSteam(struct Obj *o, void *a1, void *a2) {
    struct Params p;
    u16 w = Rng_range(gRng, 0x32, 0x96);
    u8 c1 = Rng_range(gRng, 0x14, 0x3c);
    u8 c2 = Rng_range(gRng, 0x50, 0x60);
    p.a = 0x1e; p.b = 10; p.c = w; p.d = 0.99f;
    p.f = 0.0f; p.g = 0;
    p.col.r = c1; p.col.g = c1; p.col.b = c1; p.col.a = c2;
    if (o->idx < o->cap) {
        DustParticle_Init(o->objs[o->idx], a1, a2, &p, &o->sub);
        o->idx++;
    }
}

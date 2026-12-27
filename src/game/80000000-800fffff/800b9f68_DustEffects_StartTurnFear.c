/* DustEffects_StartTurnFear @ 800b9f68  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: as DustEffects_StartTurn with other settings; only caller SpriteEffectsManager_StartDustTurnFear. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef unsigned short u16;
struct V3 { float x, y, z; };
struct Cfg { char d[0x20]; };
struct Sub { int w[4]; };
struct Obj { char pad[4]; u16 cap; u16 idx; char pad2[4]; void **objs; struct Sub sub; };
extern char gRng[8];
struct Cfg gCfg2;
extern float Rng_float(void *);
extern void DustParticle_Init(void *, void *, struct V3 *, struct Cfg *, struct Sub *);
void DustEffects_StartTurnFear(struct Obj *o, void *arg) {
    struct V3 v;
    float a, b, c, d, e;
    a = Rng_float(gRng);
    b = Rng_float(gRng) - a;
    c = Rng_float(gRng);
    d = Rng_float(gRng);
    e = Rng_float(gRng) - d;
    v.x = e; v.y = c; v.z = b;
    if (o->idx < o->cap) {
        DustParticle_Init(o->objs[o->idx], arg, &v, &gCfg2, &o->sub);
        o->idx++;
    }
}

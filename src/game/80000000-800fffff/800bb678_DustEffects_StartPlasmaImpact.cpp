/* 800bb678 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustEffects_StartPlasmaImpact */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} V3 &operator*=(float k) { x *= k; y *= k; z *= k; return *this; } };
struct O { char p[4]; u16 h4; u16 h6; char p8[4]; void **tab; char sprites[4]; };
extern "C" int sda_m6630;
extern "C" { float sda_m7e94 = 1e+01f; }
extern "C" char D_8038d03c[];
extern "C" float Rng_float(void *);
extern "C" void DustParticle_Init(void *, const void *, V3 *, void *, void *);
static inline float rnd() { return Rng_float(&sda_m6630); }
extern "C" void DustEffects_StartPlasmaImpact(O *o, const void *a0) {
    float z = rnd();
    float y = rnd();
    float x = rnd();
    V3 v(x, y, z);
    v *= sda_m7e94;
    if (o->h6 < o->h4) {
        DustParticle_Init(o->tab[o->h6], a0, &v, D_8038d03c, o->sprites);
        o->h6++;
    }
}

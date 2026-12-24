/* 800b3fa8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BurningRun_PickTurn */
#include "match/ctx.h"
typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; char p20[0x50 - 0x20]; float x50; } A;
typedef struct { char p[4]; A *x4; char p8[8]; A *x10; char p14[4]; float x18; float x1c; } O;
extern char sda_m6630;
extern float Rng_float(void *);
extern double atan2(double, double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void Activity_BurningRun_PickTurn(O *o) {
    A *t;
    o->x18 = 6.0f * Rng_float(&sda_m6630);
    if (o->x18 < 0.01f) o->x18 += 0.01f;
    t = o->x10;
    if (t == 0) {
        o->x1c = 0.5f * Rng_float(&sda_m6630) + 0.5f;
        if (Rng_float(&sda_m6630) > 0.5f) o->x1c = -o->x1c;
        return;
    }
    {
        float d = wrap((float)atan2(t->x14 - o->x4->x14, t->x1c - o->x4->x1c) - o->x4->x50, 6.2831855f);
        o->x1c = d;
        if (d < 0.0f) {
        o->x1c -= 0.5f * Rng_float(&sda_m6630);
        if (o->x1c > -0.25f) o->x1c -= 0.3f;
    } else {
        o->x1c += 0.5f * Rng_float(&sda_m6630);
        if (o->x1c < 0.25f) o->x1c += 0.3f;
    }
    }
}

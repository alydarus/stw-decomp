/* 800b3fa8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BurningRun_PickTurn */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { ActivityData base; Character *x10; char p14[4]; float x18; float x1c; } O;
extern char sda_m6630;
extern float Rng_float(void *);
extern double atan2(double, double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void PickTurn__19Activity_BurningRunFv(O *o) {
    Character *t;
    o->x18 = 6.0f * Rng_float(&sda_m6630);
    if (o->x18 < 0.01f) o->x18 += 0.01f;
    t = o->x10;
    if (t == 0) {
        o->x1c = 0.5f * Rng_float(&sda_m6630) + 0.5f;
        if (Rng_float(&sda_m6630) > 0.5f) o->x1c = -o->x1c;
        return;
    }
    {
        float d = wrap((float)atan2(t->pos.x - o->base.owner->pos.x, t->pos.z - o->base.owner->pos.z) - o->base.owner->yaw, 6.2831855f);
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

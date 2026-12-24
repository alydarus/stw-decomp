/* 800a461c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickShotAngle__17Activity_8031BC0CFv */
/* Shots of the bow activities (constructor 800a3e3c): one arrow per target first (800a4300), then the rest at a random yaw
 * within 30 degrees of base_yaw (800a461c, 800a4498). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct O { ActivityData base; char p10[0x18 - 0x10]; unsigned shots_done; char p1c[8]; float base_yaw; float shot_yaw; } O;
extern char sda13_m6630;
extern float Rng_float(char *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void PickShotAngle__17Activity_8031BC0CFv(O *o) {
    if (o->shots_done != 0) {
        float v = o->base_yaw + (1.0471976f * Rng_float(&sda13_m6630) - 0.5235988f);
        o->shot_yaw = wrap(v, 6.2831855f);
    } else {
        o->shot_yaw = o->base_yaw;
    }
}

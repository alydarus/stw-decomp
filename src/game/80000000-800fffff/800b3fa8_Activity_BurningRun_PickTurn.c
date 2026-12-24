/* 800b3fa8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BurningRun_PickTurn */
/* Field names: target, target_uid: the character it runs at; turn_speed, turn_angle: the turn in hand, its sign gives the side */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { ActivityData base; Character *target; char p14[4]; float turn_speed; float turn_angle; } O;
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
    o->turn_speed = 6.0f * Rng_float(&sda_m6630);
    if (o->turn_speed < 0.01f) o->turn_speed += 0.01f;
    t = o->target;
    if (t == 0) {
        o->turn_angle = 0.5f * Rng_float(&sda_m6630) + 0.5f;
        if (Rng_float(&sda_m6630) > 0.5f) o->turn_angle = -o->turn_angle;
        return;
    }
    {
        float d = wrap((float)atan2(t->pos.x - o->base.owner->pos.x, t->pos.z - o->base.owner->pos.z) - o->base.owner->yaw, 6.2831855f);
        o->turn_angle = d;
        if (d < 0.0f) {
        o->turn_angle -= 0.5f * Rng_float(&sda_m6630);
        if (o->turn_angle > -0.25f) o->turn_angle -= 0.3f;
    } else {
        o->turn_angle += 0.5f * Rng_float(&sda_m6630);
        if (o->turn_angle < 0.25f) o->turn_angle += 0.3f;
    }
    }
}

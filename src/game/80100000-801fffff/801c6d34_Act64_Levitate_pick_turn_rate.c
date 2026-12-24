/* 801c6d34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act64_Levitate_pick_turn_rate; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: owner, id and target of the activity as in gc_types.h and 801c9b90. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct O { ActivityData base; Character *target; char p14[0x28 - 0x14]; float goal_x, goal_y, goal_z; char p34[0x44 - 0x34]; float angle, turn; char p4c[4]; float time_left; char p54[4]; Bits8 f58; } O;
extern char sda_m6630;
extern float Rng_float(void *);
extern double atan2(double, double);
void Act64_Levitate_pick_turn_rate(O *o) {
    float dx, dz, a;
    Character *t;
    if (o->f58.b1 && (t = o->target) != 0) {
        dx = t->pos.x - o->base.owner->pos.x;
        dz = t->pos.z - o->base.owner->pos.z;
    } else {
        dx = o->goal_x - o->base.owner->pos.x;
        dz = o->goal_z - o->base.owner->pos.z;
    }
    if (o->f58.b1 || dx * dx + dz * dz > 225.0f) {
        a = (float)atan2(dx, dz) - o->angle;
    if (o->f58.b1 && a > 0.7853982f) o->time_left = -1.0f;
    if (a < -0.3926991f) o->turn = -0.09817477f - 0.5f * (0.0625f * (3.1415927f * Rng_float(&sda_m6630)));
    else if (a > 0.3926991f) o->turn = 0.5f * (0.0625f * (3.1415927f * Rng_float(&sda_m6630))) + 0.09817477f;
    } else {
        o->turn = 0.0625f * (3.1415927f * (2.0f * Rng_float(&sda_m6630))) - 0.19634955f;
    }
}

/* 8001aa1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act33_RunToAttack_Update */
/* Field names: target_angular_velocity (battlestats_generated.h); character_generated.h; steer_turn, steer_x,
   steer_y, steer_yaw, steer_z (800436a0: heading to steer and the wrapped turn). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef struct { ActivityData base; } O;
extern float D_80360434[];
extern double atan2(double, double);
extern void Character_TurnBy(Character *, float, float);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void Update__17Act33_RunToAttackFv(O *o) {
    Character *e;
    V4 t;
    V4 v;
    V4 *pt = &t;
    V4 *pv = &v;
    float r;
    float d;
    e = o->base.owner;
    r = e->health.stats->target_angular_velocity * D_80360434[1];
    set3(pt, e->steer.x - e->pos.x, e->steer.y - e->pos.y, e->steer.z - e->pos.z);
    pv->x = pt->x;
    pv->y = pt->y;
    pv->z = pt->z;
    pv->w = pt->w;
    e->steer_yaw = atan2(pv->x, pv->z);
    d = wrap(e->steer_yaw - e->yaw, 6.2831855f);
    e->steer_turn = d;
    Character_TurnBy(o->base.owner, d, r);
}

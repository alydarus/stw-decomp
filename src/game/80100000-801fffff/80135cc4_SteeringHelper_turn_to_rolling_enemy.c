/* 80135cc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SteeringHelper_turn_to_rolling_enemy; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC character_generated.h gives pos, yaw, flags234, activity and state30c.
 * BattleStats +0x7b mask 0x40 is BS_TURN_WHEN_ENEMY_ROLLS (battle_stats_bits.h).
 * GC 80135ffc compares +0x320 with squared range. GC 80135e3c handles
 * state 1 at +0xb0 and turns via the same activity call to 8001fdd8. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef struct {
    char pad[0x24];
    Character *owner;
    char pad28[0xb0 - 0x28];
    int state;
} Steering;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern float Rng_float(R *);
extern void Activities_StartSteerBase_v1(void *, V3 *, int, float);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
void SteeringHelper_turn_to_rolling_enemy(Steering *o, V3 *p) {
    Character *e = o->owner;
    float a;
    float d;
    if (!e->state30c.b5 && !e->state30c.b7) return;
    if (e->flags234.b0) return;
    if (!e->health.stats->flags7b.b1) return;
    o->state = 1;
    if (o->owner->health.dist_sq < 36.0f) {
        a = (float)atan2(p->x - o->owner->pos.x, p->z - o->owner->pos.z) - o->owner->yaw;
        d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
        if (fabsf_ptr(&d) > 1.0461504459381104f) {
            {
                Character *q = o->owner;
                q->activity.data.flags.half.f1 = 1;
                q->activity.data.flags.half.f4 = 1;
                q->activity.data.flags.half.f11 = 1;
            }
            Activities_StartSteerBase_v1(&o->owner->activity.data.flags.byte.hi, p, 0x1a, 0.25f * Rng_float(&sda_m6630));
        }
    }
}

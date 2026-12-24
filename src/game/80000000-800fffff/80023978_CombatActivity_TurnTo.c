/* 80023978 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_TurnTo; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names: Activity.owner (w6_types.h); yaw and health.stats (+0x310) of include/include/character_generated.h; the turn rate is
   TARGET_ANGULAR_VELOCITY of battlestats_generated.h; +0x1c4 is set only when the yaw changes, yawChanged as in 8001e0f4 */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef struct { float x0; float x4; char p8[8]; } DT;
extern DT D_80360434;
extern float fabsf_ptr(float *);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
void CombatActivity_TurnTo(ActivityData *o, float t) {
    float c = o->owner->yaw;
    float a = t - c;
    float cur = c;
    float d;
    float m;
    float r;
    d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
    m = 4.0f * (o->owner->health.stats->target_angular_velocity * D_80360434.x4);
    if (fabsf_ptr(&d) > m) {
        if (d > m) cur += m;
        else if (d < m) cur -= m;
    } else {
        cur += d;
    }
    r = cur - 6.2831854820251465f * (float)rndi(cur / 6.2831854820251465f);
    {
        Character *e = o->owner;
        if (e->yaw != r) e->yaw_changed = 1;
        e->yaw = r;
    }
}

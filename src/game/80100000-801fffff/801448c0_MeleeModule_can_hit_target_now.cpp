/* MeleeModule_can_hit_target_now @ 801448c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Xbox 0xb0270 reads the target counter as signed and the owner's configured limit as unsigned.
   Xbox 0xc76f0 repeatedly traverses the same settings pointer for this limit and also scales it for
   a second counter. GC 0x80144914 loads the target counter directly. The two enable bits produce
   one byte-valued predicate at 0x80144900. GC 0x80144378 passes the flag in r4 and the value in f1.
   GC 0x8012bb0c also reads the nearby list and count from its arguments. The absolute-value call
   at 0x8014498c uses the C symbol exported by the 0x80012ad0 reference object. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


/* functions of this file on the shared Character */
struct CharacterFns : Character {
    u8 limit() const { return health.stats->max_muller_count; }
    u8 enabled() const
    {
        u8 on = 0;
        if (health.flags42.b1 && health.flags42.b2)
            on = 1;
        return on;
    }
};

struct Ctl {
    u8 pad0[0x2c];
    Character *owner;
    u8 pad30[0x3c - 0x30];
    Character *target;
};

extern "C" u8 Character_IsShotClear(Character *, const Character *);
extern "C" f32 fabsf_ptr(f32 *);

static inline f32 range_scale(Character *t)
{
    if (t && t->health.time_since_clash > 0.1f * t->health.retaliate_level)
        return 0.25f;
    return 1.0f;
}

extern "C" u8 MeleeModule_can_hit_target_now(Ctl *c, u8 check, f32 value)
{
    if (!((const CharacterFns *)c->target)->enabled())
        return 0;
    if (c->target->health.muller_count_a >= ((const CharacterFns *)c->owner)->limit())
        return 0;
    if (check && !Character_IsShotClear(c->owner, c->target))
        return 0;
    if (c->owner->health.stats->min_impact_time_diff <= 0.0f)
        return 1;
    f32 d = value - c->target->health.impact_eta;
    f32 dist = fabsf_ptr(&d);
    f32 range = c->owner->health.stats->min_impact_time_diff;
    return dist > range * range_scale(c->target);
}

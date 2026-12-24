/* PriestessModule_init @ 801e62c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* reset of the idle module of the priestess, called by its constructor 801e6138. Xbox pair 0xc3100 (the module's own fields
 * sit 0xc higher there), which copies spawn_pos through V4 operator= (Xbox 0x1ad6f0 at 0xc312f) and sets the flag bits and
 * the constants in the same order.
 * gauge is copied from full after the 3.5 store: both builds reload full there (GC 0x801e640c, Xbox 0xc3208). With the
 * vector copy written field by field, a plain read gives that reload, so the old volatile read is not needed. */
#include "match/ctx.h"
#include "match/boss_modules.h"

/* stop_moving__14SteeringHelperFv; issue #14: receives the steering module (GC 0x801e62f0; Xbox 0xc3116 passes it as this to 0xbc280) */
void stop_moving__14SteeringHelperFv(SteeringHelper *p);

static inline void CopyPosition(f32 *to, const f32 *from)
{
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
    to[3] = from[3];
}

void PriestessModule_init(PriestessIdleModule *m)
{
    m->base.host->flags235.b5 = 0;
    stop_moving__14SteeringHelperFv(m->base.steering);
    CopyPosition(m->home_pos, (&m->base.host->spawn_pos.x));
    m->grab_timer = 0.1f * m->base.host->health.retaliate_level;
    m->attack_timer = 3.0f * (0.1f * m->base.host->health.retaliate_level);
    m->charge.group = -1;
    m->charge.x8 = m->charge.owner->radius;
    m->charge.saved_hitbox = m->charge.owner->anim.skeleton->hitbox_cfg[4];
    m->charge.owner->health.hit_count = 0;
    m->charge.time = 0.0f;
    m->charge.flags.b1 = 1;
    m->charge.sounded = 0;
    m->charge.flags.b3 = 0;
    m->charge.flags.b4 = 0;
    m->charge.flags.b5 = 1;
    m->charge.full = 2.0f;
    m->charge.gauge = 2.0f;
    m->charge.gauge_time = 2.0f;
    m->charge.delay = 1.0f;
    m->charge.gauge_time = 3.5f;
    m->charge.full = 3.5f;
    m->charge.gauge = m->charge.full;
    m->charge.delay = 1.75f;
    m->hit_count = 0;
    m->grab_chance = 0.333f;
}

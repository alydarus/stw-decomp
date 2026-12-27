/* RangedModule_UpdateFire @ 8012cac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Name: too close, still waiting or ready to fire: sets the priority; only caller RangedModule_update. */
#include "match/ctx.h"
#include "match/combat_module.h"
/* RangedModule: too close (host health +0x10 under 2.5^2) stops firing; else count the timer +0x44 down by the
 * frame time at +0x118 of the +0x28 object and ask for request 0x3c when it ran out */
typedef struct RangedModule {
    CombatModule base;
    f32 fire_delay;
    u8 too_close;
} RangedModule;
void RangedModule_UpdateFire(RangedModule *m) {
    f32 d;
    f32 t;

    d = m->base.host->health.dist_sq;
    if (d < 6.25f) {
        m->too_close = 1U;
        m->base.priority = 0;
        return;
    }
    if ((m->too_close != 0) && (d < 25.0f)) {
        m->base.priority = 0;
        return;
    }
    t = m->fire_delay;
    if (t > 0.0f) {
        m->fire_delay = t - m->base.manager->frame_time;
        m->base.priority = 0;
        return;
    }
    m->too_close = 0U;
    m->base.priority = 0x3C;
}

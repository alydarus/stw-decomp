/* RangedModule_fire_check @ 8012cac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
/* RangedModule: too close (host health +0x10 under 2.5^2) stops firing; else count the timer +0x44 down by the
 * frame time at +0x118 of the +0x28 object and ask for request 0x3c when it ran out */
typedef struct RangedModule {
    CombatModule base;
    f32 x44;
    u8 x48;
} RangedModule;
void fn_8012cac8(RangedModule *m) {
    f32 d;
    f32 t;

    d = m->base.host->health.dist2;
    if (d < 6.25f) {
        m->x48 = 1U;
        m->base.priority = 0;
        return;
    }
    if ((m->x48 != 0) && (d < 25.0f)) {
        m->base.priority = 0;
        return;
    }
    t = m->x44;
    if (t > 0.0f) {
        m->x44 = t - m->base.manager->frame_time;
        m->base.priority = 0;
        return;
    }
    m->x48 = 0U;
    m->base.priority = 0x3C;
}

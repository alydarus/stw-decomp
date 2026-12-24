/* DodgeModule_reset @ 801315d0  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* same choice as 80130bd8, after clearing +0x3c and the flags 4c.b0 / 4c.b2 */
typedef struct CombatModule4e {
    CombatModule base;
    u8 x44[4];
    f32 cooldown;
    Bits8 flags4c;
    u8 saved_hit_count;
    s8 state;
} CombatModule4e;
void DodgeModule_reset(CombatModule4e *m) {
    m->base.target = 0;
    m->flags4c.b0 = 0;
    m->flags4c.b2 = 0;
    if (m->cooldown > 0.0f) {
        m->base.priority = 0;
        m->state = 3;
        return;
    }
    if (!m->flags4c.b0) {
        m->base.priority = 0;
        m->state = 0;
        return;
    }
    if (m->base.host->state30c.b2) {
        m->base.priority = 0x1F;
        m->state = 2;
        return;
    }
    m->base.priority = 0;
    m->state = 1;
}

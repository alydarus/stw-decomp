/* DodgeModule_choose_state @ 80130bd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* picks the module's request (+0x38) and step (+0x4e) from its timer, its flag and the host's state30c.b2 (0x20) */
typedef struct CombatModule4e {
    CombatModule base;
    u8 x44[4];
    f32 cooldown;
    Bits8 flags4c;
    u8 saved_hit_count;
    s8 state;
} CombatModule4e;
void DodgeModule_choose_state(CombatModule4e *m) {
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

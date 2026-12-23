/* FUN_80130bd8 @ 80130bd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
/* picks the module's request (+0x38) and step (+0x4e) from its timer, its flag and the host's state30c.b2 (0x20) */
typedef struct CombatModule4e {
    CombatModule base;
    u8 x44[4];
    f32 x48;
    AIBits x4c;
    u8 x4d;
    s8 x4e;
} CombatModule4e;
void fn_80130bd8(CombatModule4e *m) {
    if (m->x48 > 0.0f) {
        m->base.priority = 0;
        m->x4e = 3;
        return;
    }
    if (!m->x4c.b0) {
        m->base.priority = 0;
        m->x4e = 0;
        return;
    }
    if (m->base.host->state30c.b2) {
        m->base.priority = 0x1F;
        m->x4e = 2;
        return;
    }
    m->base.priority = 0;
    m->x4e = 1;
}

/* 801e3ab8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e3ab8; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* update of that block module: the plain one (8012d4b4), then it blocks the power of the target (task flag b2) or, when more than
   two projectiles are under way, those. dist2 is squared (80144b90). incoming is raised by 80040aac. */
#include "match/ctx.h"
#include "match/boss_modules.h"

typedef struct D { float now; float step; char p[8]; } D;
extern PowerTask D_803cc540;
extern D D_80360434;
extern char sda_m6630[8];
extern void fn_8002a10c(CombatManager *, AIChar *);
extern void fn_8012d4b4(PowerBlockModule *);
extern float fn_80206100(void *);
extern void fn_8012dc28(PowerBlockModule *);
void fn_801e3ab8(PowerBlockModule *m) {
    AIChar *target = m->block.base.navigator->target;
    u8 near;
    if (target != 0 && target->activity.id == 0xce) {
        if (!m->activity_ce_seen) {
            fn_8002a10c(m->block.base.manager, target);
            m->activity_ce_seen = 1;
        }
    } else {
        m->activity_ce_seen = 0;
    }
    fn_8012d4b4(m);
    if (!D_803cc540.flags.b4) return;
    if (m->block.attacker == 0) {
        AIChar *t = m->block.base.navigator->target;
        if (t == 0) return;
        m->block.attacker = t;
        if (t) m->block.attacker_uid = t->uid;
    }
    if (m->block.attacker->power == 0) return;
    near = D_803cc540.flags.b2;
    if (m->block.base.priority < 0x1e) {
        AIChar *host = m->block.base.host;
        u32 many = (u32)(2 - host->incoming) >> 31;
        if ((near || many) && host->health.dist2 < 16.0f) {
            m->block.x74.b3 = 1;
            m->block.until = 0.1f + D_80360434.now;
            m->block.x74.b2 = 0;
            m->block.x74.b7 = 0;
            {
                float r = fn_80206100(sda_m6630);
                m->block.hold_time = r * (float)m->block.base.host->health.stats->block_up_time + 1.5f;
            }
            fn_8012dc28(m);
            m->block.base.priority = 0x50;
        }
    }
    if (m->block.base.priority >= 0x1e && near) {
        m->block.x74.b7 = 0;
        if (m->block.base.host->health.dist2 < 16.0f) {
            m->block.base.priority = 0x5f;
            m->block.until = 0.1f + D_80360434.now;
        } else {
            m->block.base.priority = 0x50;
        }
        m->block.hold_time = 0.25f;
    }
}

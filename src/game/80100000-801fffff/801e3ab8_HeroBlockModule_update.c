/* 801e3ab8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HeroBlockModule_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* update of that block module: the plain one (8012d4b4), then it blocks the power of the target (task flag b2) or, when more than
   two projectiles are under way, those. dist2 is squared (80144b90). incoming is raised by 80040aac. */
#include "match/ctx.h"
#include "match/boss_modules.h"

typedef struct D { float now; float step; char p[8]; } D;
extern PowerTask D_803cc540;
extern D D_80360434;
extern char sda_m6630[8];
extern void CombatManager_PostAttacked(CombatManager *, Character *);
extern void BlockModule_update(PowerBlockModule *);
extern float Rng_float(void *);
extern void choose_state__11BlockModuleFv(PowerBlockModule *);
void HeroBlockModule_update(PowerBlockModule *m) {
    Character *target = m->block.base.navigator->target;
    u8 near;
    if (target != 0 && target->activity.data.id == 0xce) {
        if (!m->activity_ce_seen) {
            CombatManager_PostAttacked(m->block.base.manager, target);
            m->activity_ce_seen = 1;
        }
    } else {
        m->activity_ce_seen = 0;
    }
    BlockModule_update(m);
    if (!D_803cc540.flags.b4) return;
    if (m->block.attacker == 0) {
        Character *t = m->block.base.navigator->target;
        if (t == 0) return;
        m->block.attacker = t;
        if (t) m->block.attacker_uid = t->uid;
    }
    if (m->block.attacker->power == 0) return;
    near = D_803cc540.flags.b2;
    if (m->block.base.priority < 0x1e) {
        Character *host = m->block.base.host;
        u32 many = (u32)(2 - host->incoming) >> 31;
        if ((near || many) && host->health.dist_sq < 16.0f) {
            m->block.flags74.b3 = 1;
            m->block.until = 0.1f + D_80360434.now;
            m->block.flags74.b2 = 0;
            m->block.flags74.b7 = 0;
            {
                float r = Rng_float(sda_m6630);
                m->block.block_time_left = r * (float)m->block.base.host->health.stats->block_up_time + 1.5f;
            }
            choose_state__11BlockModuleFv(m);
            m->block.base.priority = 0x50;
        }
    }
    if (m->block.base.priority >= 0x1e && near) {
        m->block.flags74.b7 = 0;
        if (m->block.base.host->health.dist_sq < 16.0f) {
            m->block.base.priority = 0x5f;
            m->block.until = 0.1f + D_80360434.now;
        } else {
            m->block.base.priority = 0x50;
        }
        m->block.block_time_left = 0.25f;
    }
}

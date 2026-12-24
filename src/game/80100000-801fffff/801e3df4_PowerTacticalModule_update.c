/* PowerTacticalModule_update @ 801e3df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"

extern char D_8035B330[];
void EntityManager_give_pickups_near(char *, Character *, f32 *, s32, s32, f32);
void update__18GoalTacticalModuleFv(PowerTacticalModule *);
void PowerTacticalModule_read_notes(PowerTacticalModule *);

void PowerTacticalModule_update(PowerTacticalModule *m) {
    Character *host;

    if (MsgRing_Pump(m->base.tactical.base.manager, 0x2028)) PowerTacticalModule_read_notes(m);
    host = m->base.tactical.base.host;
    EntityManager_give_pickups_near(D_8035B330, host, &host->pos.x, 1, 9, 1.5f);
    update__18GoalTacticalModuleFv(m);
    if (m->base.goal == NULL) {
        m->pickup = NULL;
    }
}

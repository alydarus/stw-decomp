/* FUN_801e3df4 @ 801e3df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"

extern char D_8035B330[];
void fn_8006ae48(char *, AIChar *, f32 *, s32, s32, f32);
void upd__1OFv(PowerTacticalModule *);
void fn_801e3e8c(PowerTacticalModule *);

void fn_801e3df4(PowerTacticalModule *m) {
    AIChar *host;

    if (MsgRing_Pump(m->base.tactical.base.manager, 0x2028)) fn_801e3e8c(m);
    host = m->base.tactical.base.host;
    fn_8006ae48(D_8035B330, host, &host->pos_x, 1, 9, 1.5f);
    upd__1OFv(m);
    if (m->base.goal == NULL) {
        m->pickup = NULL;
    }
}

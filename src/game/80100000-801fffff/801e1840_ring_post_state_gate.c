/* ring_post_state_gate @ 801e1840  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* virtual "ready" of the tactical module (8013c8f0 asks it before it sets state 6) */
#include "match/ctx.h"
#include "match/boss_modules.h"
extern char D_80302ac0[];
#define MSG_RING_FULL &D_80302ac0[0x1a2]    /* "+++...Failed to find a message??????" */
#include "match/message_ring.h"

void fn_801e2fa8(CombatManager *, u8, u8);

s32 fn_801e1840(CrassusTacticalModule *m) {
    AIChar *target = m->base.tactical.base.target;
    AIChar *host;
    f32 dist2;
    if (target == 0) return 0;
    if (m->place_count == 0) return 0;
    if (m->blast != 0) return 1;
    if (m->blast == 0 && !m->flags.b1) return 0;
    if (target->activity.id == 0x3E) return 1;
    host = m->base.tactical.base.host;
    dist2 = host->health.dist2;
    if (dist2 > 9.0f && host->slot != 1) return 1;
    if (dist2 > 16.0f) return 1;
    if (!m->flags.b0) {
        MsgSlot *msg;
        fn_801e2fa8(m->base.tactical.base.manager, 8, 1);
        m->flags.b0 = 1;
        msg = CombatManager_Post(m->base.tactical.base.manager, 0x4000);
        msg->arg.sender = m->base.tactical.base.target;
        msg->arg2.kind = 1;
        msg->flag = 1;
    }
    return 0;
}

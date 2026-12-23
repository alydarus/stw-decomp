/* near_ring_post_cond @ 801e2a90  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 80099ad0 calls it when a blast entity goes off: 801e0da8 takes the message. */
#include "match/ctx.h"
#include "match/boss_modules.h"
extern char D_80302ac0[];
#define MSG_RING_FULL &D_80302ac0[0x1a2]    /* "+++...Failed to find a message??????" */
#include "match/message_ring.h"

void fn_801e2a90(CombatManager *manager, BlastEntity *blast) {
    if (manager->active != 0) {
        MsgSlot *msg = CombatManager_Post(manager, 0x1000000);
        msg->arg.blast = blast;
        msg->arg2.on = 1;
        msg->flag = 1;
    }
}

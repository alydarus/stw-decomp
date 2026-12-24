/* CombatManager_PostMedusaBlastHit @ 801e2a90  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 80099ad0 calls it when a blast entity goes off: 801e0da8 takes the message. The post is the macro of ringm.h: with the
   inline of message_ring.h the search for the old message takes other registers (9 of 85 words). */
#include "match/ctx.h"
#include "match/combat_manager.h"
#include "match/B/ringm.h"

extern char D_80302AC0[];
void CombatManager_PostMedusaBlastHit(CombatManager *manager, struct BlastEntity *blast) {
    if (manager->active != 0) {
        struct Ring *r_ = (struct Ring *)&manager->ring;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        RING_POST_R(0x1000000, &D_80302AC0[0x1a2], s)    /* "+++...Failed to find a message??????" */
        ((MsgSlot *)s)->arg.blast = blast;
        ((MsgSlot *)s)->arg2.on = 1;
        s->flag = 1;
    }
}

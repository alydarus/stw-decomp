/* 801e22b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e22b8; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Message 4 is a hit by the sender (800e6fec), message 2 gives the target. 801e2230 sets state and priority the same way. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"
#include "include/game_enums.h"

extern float sda2_m4b38;
void fn_800a0798(AIHealth *, int, int);

static inline u8 IsMullered(AIChar *c) {
    if (c->health.muller_count_a >= c->health.stats->mullered_block_count || c->health.muller_count_b >= c->health.stats->totally_mullered_block_count) return 1;
    return 0;
}
void fn_801e22b8(InfernusMeleeModule *m) {
    MsgSlot *msg;
    for (msg = MsgRing_First(&m->base.manager->ring, 0); msg != 0; msg = MsgRing_Next(&m->base.manager->ring)) {
        switch (msg->type) {
        case 4:
            m->delay = sda2_m4b38;
            if (IsMullered(m->base.host) && msg->arg.sender) fn_800a0798(&msg->arg.sender->health, 0, 1);
            break;
        case 2:
            m->base.target = msg->arg.sender;
            if (m->base.target == 0) {
                if (m->state != 0 && (m->state != 5 || m->base.manager->battle_mode_a != BM_SURVIVOR)) {
                    m->base.priority = 0;
                    m->state = 0;
                }
            } else {
                if (m->state != 1 && (m->state != 5 || m->base.manager->battle_mode_a != BM_SURVIVOR)) {
                    m->base.priority = 0;
                    m->state = 1;
                }
                m->delay = sda2_m4b38;
            }
            break;
        }
    }
}

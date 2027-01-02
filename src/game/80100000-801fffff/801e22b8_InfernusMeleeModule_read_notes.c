/* 801e22b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func InfernusMeleeModule_read_notes; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Message 4 is a hit by the sender (800e6fec), message 2 gives the target. 801e2230 sets state and priority the same way. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"
#include "match/message_types.h"
#include "include/game_enums.h"

extern float sda2_m4b38;
void Tactics_NotifyAttackAllowed(Health *, int, int);

static inline u8 IsMullered(Character *c) {
    if (c->health.muller_count_a >= c->health.stats->mullered_block_count || c->health.muller_count_b >= c->health.stats->totally_mullered_block_count) return 1;
    return 0;
}
void InfernusMeleeModule_read_notes(InfernusMeleeModule *module) {
    MsgSlot *message;
    for (message = MsgRing_First(&module->base.manager->ring, 0); message != 0; message = MsgRing_Next(&module->base.manager->ring)) {
        switch (message->type) {
        case MSG_WAS_HIT:
            module->delay = sda2_m4b38;
            if (IsMullered(module->base.host) && message->arg.sender) Tactics_NotifyAttackAllowed(&message->arg.sender->health, 0, 1);
            break;
        case MSG_NEW_TARGET:
            module->base.target = message->arg.sender;
            if (module->base.target == 0) {
                if (module->state != 0 && (module->state != 5 || module->base.manager->battle_mode_a != BM_SURVIVOR)) {
                    module->base.priority = 0;
                    module->state = 0;
                }
            } else {
                if (module->state != 1 && (module->state != 5 || module->base.manager->battle_mode_a != BM_SURVIVOR)) {
                    module->base.priority = 0;
                    module->state = 1;
                }
                module->delay = sda2_m4b38;
            }
            break;
        }
    }
}

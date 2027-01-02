/* PriestessModule_read_notes @ 801e72d8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Message 2 gives the target, message 4 is a hit by the sender (800e6fec): it is counted, and a hit of kind 8 leaves the
 * gauge 5 below full. hit_pos becomes the place of the sender, or the module's own character's for a harder hit during
 * ACTIVITY_IMPACT_IN_AIR. Xbox 0x000c3600 has the same switch. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"
#include "match/message_types.h"
#include "include/activity_ids.h"

static inline void SetHitPos(PriestessIdleModule *m, Character *c) {
    m->hit_pos[0] = c->pos.x;
    m->hit_pos[1] = c->pos.y;
    m->hit_pos[2] = c->pos.z;
    m->hit_pos[3] = c->pos.w;
}

void PriestessModule_read_notes(PriestessIdleModule *module) {
    MsgSlot *message;

    for (message = MsgRing_First(&module->base.manager->ring, 0); message != 0; message = MsgRing_Next(&module->base.manager->ring)) {
        switch (message->type) {
        case MSG_NEW_TARGET:
            module->base.target = message->arg.sender;
            break;
        case MSG_WAS_HIT:
            if (message->arg2.kind == 8) {
                module->hit_count = -1;
                module->charge.gauge = module->charge.full - 5.0f;
                SetHitPos(module, message->arg.sender);
            } else {
                module->hit_count++;
                if (module->base.host->activity.data.id == ACTIVITY_IMPACT_IN_AIR) {
                    if (message->arg2.kind <= 4) {
                        SetHitPos(module, message->arg.sender);
                    } else {
                        SetHitPos(module, module->base.host);
                    }
                }
            }
            break;
        }
    }
}

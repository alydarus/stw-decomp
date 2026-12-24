/* PriestessModule_read_notes @ 801e72d8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Message 2 gives the target, message 4 is a hit by the sender (800e6fec): it is counted, and a hit of kind 8 leaves the
 * gauge 5 below full. hit_pos becomes the place of the sender, or the module's own character's for a harder hit during
 * activity 0x3e. Xbox 0x000c3600 has the same switch. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"

static inline void SetHitPos(PriestessIdleModule *m, Character *c) {
    m->hit_pos[0] = c->pos.x;
    m->hit_pos[1] = c->pos.y;
    m->hit_pos[2] = c->pos.z;
    m->hit_pos[3] = c->pos.w;
}

void PriestessModule_read_notes(PriestessIdleModule *m) {
    MsgSlot *msg;

    for (msg = MsgRing_First(&m->base.manager->ring, 0); msg != 0; msg = MsgRing_Next(&m->base.manager->ring)) {
        switch (msg->type) {
        case 2:
            m->base.target = msg->arg.sender;
            break;
        case 4:
            if (msg->arg2.kind == 8) {
                m->hit_count = -1;
                m->charge.gauge = m->charge.full - 5.0f;
                SetHitPos(m, msg->arg.sender);
            } else {
                m->hit_count++;
                if (m->base.host->activity.data.id == 0x3e) {
                    if (msg->arg2.kind <= 4) {
                        SetHitPos(m, msg->arg.sender);
                    } else {
                        SetHitPos(m, m->base.host);
                    }
                }
            }
            break;
        }
    }
}

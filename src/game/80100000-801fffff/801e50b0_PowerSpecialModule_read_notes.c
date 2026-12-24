/* PowerSpecialModule_read_notes @ 801e50b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Message 2 gives the target. The module reads with the bit of its id (801e4590 sets 0x13). */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"

void PowerSpecialModule_read_notes(PowerSpecialModule *m) {
    MsgSlot *msg;

    for (msg = MsgRing_First(&m->base.manager->ring, 1 << m->base.module_index); msg != 0; msg = MsgRing_Next(&m->base.manager->ring)) {
        switch (msg->type) {
        case 2:
            m->base.target = msg->arg.sender;
            break;
        }
    }
}

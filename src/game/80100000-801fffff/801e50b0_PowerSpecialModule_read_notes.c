/* PowerSpecialModule_read_notes @ 801e50b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Message 2 gives the target. The module reads with the bit of its id (801e4590 sets 0x13). */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"
#include "match/message_types.h"

void PowerSpecialModule_read_notes(PowerSpecialModule *module) {
    MsgSlot *message;

    for (message = MsgRing_First(&module->base.manager->ring, 1 << module->base.module_index); message != 0; message = MsgRing_Next(&module->base.manager->ring)) {
        switch (message->type) {
        case MSG_NEW_TARGET:
            module->base.target = message->arg.sender;
            break;
        }
    }
}

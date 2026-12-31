/* CrassusTacticalModule_read_notes @ 801e0da8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Takes the messages of all kinds: 0x1000000 a blast entity was armed or went off (801e2a90 and 80099ad0 post it),
 * 0x80000 on or off (801e2fa8), 8 with kind 5 (a block, 800e78bc) drops the goal, 4 a hit (800e6fec) brings the use of the
 * power nearer while no blast entity is armed. Xbox 0x000b5200 has the same switch.
 * GC 801e113c preserves r4 and 801e116c/801e1174 store it as both payload fields; Xbox 0xb5200 uses the same event switch.
 * GC 801e0f4c calls CrassusTacticalModule_on_blast at 801e1190; the callee reads +0x44 through r4.
 * GC 801e0f5c calls CrassusTacticalModule_set_blast_goal at 801e1128.
 */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"
#include "match/message_types.h"

extern "C" {

extern void CrassusTacticalModule_on_blast(CrassusTacticalModule *, BlastEntity *);
extern void CrassusTacticalModule_set_blast_goal(CrassusTacticalModule *, BlastEntity *);

void CrassusTacticalModule_read_notes(CrassusTacticalModule *module) {
    MsgSlot *message;

    for (message = MsgRing_First(&module->base.tactical.base.manager->ring, 0); message != 0; message = MsgRing_Next(&module->base.tactical.base.manager->ring)) {
        switch (message->type) {
        case MSG_MEDUSA_BLAST:
            if (message->arg2.on) {
                CrassusTacticalModule_on_blast(module, message->arg.blast);
            } else {
                CrassusTacticalModule_set_blast_goal(module, message->arg.blast);
            }
            break;
        case MSG_OCTANT:
            module->flags.b0 = message->arg2.on;
            break;
        case MSG_ATTACK_AT_ME:
            if (message->arg2.kind == 5) {
                module->base.goal = 0;
            }
            break;
        case MSG_WAS_HIT:
            if (module->blast == 0) {
                module->power_wait += 1.0f;
            }
            break;
        case MSG_OWN_BLOW:
            break;
        }
    }
}
}

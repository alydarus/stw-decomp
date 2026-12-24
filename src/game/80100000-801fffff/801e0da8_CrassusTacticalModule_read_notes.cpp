/* CrassusTacticalModule_read_notes @ 801e0da8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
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

extern "C" {

extern void CrassusTacticalModule_on_blast(CrassusTacticalModule *, BlastEntity *);
extern void CrassusTacticalModule_set_blast_goal(CrassusTacticalModule *, BlastEntity *);

void CrassusTacticalModule_read_notes(CrassusTacticalModule *m) {
    MsgSlot *msg;

    for (msg = MsgRing_First(&m->base.tactical.base.manager->ring, 0); msg != 0; msg = MsgRing_Next(&m->base.tactical.base.manager->ring)) {
        switch (msg->type) {
        case 0x1000000:
            if (msg->arg2.on) {
                CrassusTacticalModule_on_blast(m, msg->arg.blast);
            } else {
                CrassusTacticalModule_set_blast_goal(m, msg->arg.blast);
            }
            break;
        case 0x80000:
            m->flags.b0 = msg->arg2.on;
            break;
        case 8:
            if (msg->arg2.kind == 5) {
                m->base.goal = 0;
            }
            break;
        case 4:
            if (m->blast == 0) {
                m->power_wait += 1.0f;
            }
            break;
        case 0x800:
            break;
        }
    }
}
}

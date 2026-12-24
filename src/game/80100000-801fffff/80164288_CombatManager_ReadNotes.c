/* CombatManager_ReadNotes @ 80164288  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a near match)
 * Reads the events for bit 0x10000000 from the queue at +0x8 of the object itself; kind 0x2000 copies +0x11c to
 * +0x120. The queue inlines are those of match/message_ring.h; the Xbox build has the Find step out of line at 0x000ae180, which shows it is a helper.
 * Grey decision: the queue pointer is taken again before the loop (ring = &manager->ring twice). Evidence: the DOL forms
 * addi r4,r3,8 at entry for the first Find and again after it, before branching to the loop (0x80164288 and
 * 0x801643b4); with one assignment the second addi disappears (171 words), and with no local every access folds
 * into r3. */
#include "match/ctx.h"
#include "match/message_ring.h"

void CombatManager_ReadNotes(CombatManager *manager) {
    MsgRing *ring;
    MsgSlot *message;

    ring = &manager->ring;
    message = MsgRing_First(ring, 0x10000000);
    ring = &manager->ring;
    for (; message != 0; message = MsgRing_Next(ring)) {
        switch (message->type) {
        case 0x2000:
            manager->last_melee_flag = manager->melee_flag;
            break;
        }
    }
}

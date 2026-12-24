/* GoalTacticalModule_read_notes @ 8013caa8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Reads the events selected by the manager; kind 4 with a value of 2 or less moves state 5 and above to state 9.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 */
/* GC 8013c8f0 subscribes to message 4. Message fields and indices follow MsgSlot
 * and CombatManager in w6_types.h. GC 8013cc20 calls GoalTacticalModule_set_state, which writes
 * the state at +0xa8, also switched on in 8013ce10. */
#include "match/ctx.h"
#include "match/message_ring.h"

extern "C" {

typedef struct {
    char p0[0x28];
    CombatManager *manager;
    char p2c[0xa8 - 0x2c];
    int state;
} GoalTacticalModule;

extern void GoalTacticalModule_set_state(GoalTacticalModule *, int);

void GoalTacticalModule_read_notes(GoalTacticalModule *o) {
    MsgSlot *message;

    for (message = MsgRing_First(&o->manager->ring, 0); message != 0; message = MsgRing_Next(&o->manager->ring)) {
        switch (message->type) {
        case 4:
            if (o->state >= 5 && message->arg2.kind <= 2) {
                GoalTacticalModule_set_state(o, 9);
            }
            break;
        }
    }
}
}

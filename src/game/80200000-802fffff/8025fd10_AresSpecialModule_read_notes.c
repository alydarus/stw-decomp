/* AresSpecialModule_read_notes @ 8025fd10  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Reads the events for bit 1 << +0x1c; a null kind-2 payload empties the fifty slots of the table at
 * 0x804799d8, kind 4 clears +0x80 when it is 1 and kind 0x100000 stores the value there.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper. */
#include "match/ares.h"
#include "match/message_ring.h"
#include "match/message_types.h"

extern Ares *D_804799d8;
extern void Character_TakeImpact(Character *, u16, Character *, u32, u8);

/* empty every slot, passing the ones without bit 0x10 of +0x233 to Character_TakeImpact first */
static inline void ClearFighters(Ares *group) {
    int i;

    for (i = 0; i < 50; i++) {
        if (group->fighter[i] != 0 && !group->fighter[i]->flags233.b3) {
            Character_TakeImpact(group->fighter[i], 8, group->leader, group->fighter[i]->health.hp, 0);
        }
        group->fighter[i] = 0;
    }
}

void AresSpecialModule_read_notes(AresSpecialModule *module) {
    MsgSlot *message;

    for (message = MsgRing_First(&module->manager->ring, 1 << module->module_index); message != 0; message = MsgRing_Next(&module->manager->ring)) {
        switch (message->type) {
        case MSG_NEW_TARGET:
            module->target = message->arg.sender;
            if (message->arg.sender == 0) {
                ClearFighters(D_804799d8);
            }
            break;
        case MSG_WAS_HIT:
            if (message->arg2.kind <= 2 && module->holds == 1) {
                module->holds = 0;
            }
            break;
        case MSG_ORDER:
            module->holds = message->arg.value;
            break;
        case MSG_ATTACK_AT_ME:
            break;
        }
    }
}

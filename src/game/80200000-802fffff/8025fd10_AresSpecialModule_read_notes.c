/* AresSpecialModule_read_notes @ 8025fd10  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Reads the events for bit 1 << +0x1c; a null kind-2 payload empties the fifty slots of the table at
 * 0x804799d8, kind 4 clears +0x80 when it is 1 and kind 0x100000 stores the value there.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper. */
#include "match/ares.h"
#include "match/message_ring.h"

extern Ares *D_804799d8;
extern void Character_TakeImpact(Character *, u16, Character *, u32, u8);

/* empty every slot, passing the ones without bit 0x10 of +0x233 to Character_TakeImpact first */
static inline void ClearFighters(Ares *g) {
    int i;

    for (i = 0; i < 50; i++) {
        if (g->fighter[i] != 0 && !g->fighter[i]->flags233.b3) {
            Character_TakeImpact(g->fighter[i], 8, g->leader, g->fighter[i]->health.hp, 0);
        }
        g->fighter[i] = 0;
    }
}

void AresSpecialModule_read_notes(AresSpecialModule *o) {
    MsgSlot *e;

    for (e = MsgRing_First(&o->manager->ring, 1 << o->module_index); e != 0; e = MsgRing_Next(&o->manager->ring)) {
        switch (e->type) {
        case 2:
            o->target = e->arg.sender;
            if (e->arg.sender == 0) {
                ClearFighters(D_804799d8);
            }
            break;
        case 4:
            if (e->arg2.kind <= 2 && o->holds == 1) {
                o->holds = 0;
            }
            break;
        case 0x100000:
            o->holds = e->arg.value;
            break;
        case 8:
            break;
        }
    }
}

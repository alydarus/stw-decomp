/* Ent_ARROW_TRAP_OnDisable @ 801d5620  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80066724 dispatches +0x24 on enable and +0x28 on disable after testing the new state.
   Class: the loader switch of 80067ad0 sends entity type 127 to 8026e47c, which builds this class (vtable 80330a50);
   the Xbox build names type 127 ET_ARROW_TRAP.
   Slot +0x28 of that vtable. wait: 801d512c counts +0x20 down once a frame and reloads it from the interval at +0x34. */
#include "match/ctx.h"

typedef struct {
    char p0[0x20];
    u32 wait;
} Ent_ARROW_TRAP;

extern u8 Entity_is_enabled_with_parents(Ent_ARROW_TRAP *trap);
extern void Entity_add_to_update_list(Ent_ARROW_TRAP *trap);
extern void Entity_remove_from_update_list(Ent_ARROW_TRAP *trap);

void OnDisable__14Ent_ARROW_TRAPFi(Ent_ARROW_TRAP *trap) {
    if (Entity_is_enabled_with_parents(trap)) {
        trap->wait = 0;
        Entity_add_to_update_list(trap);
        return;
    }
    Entity_remove_from_update_list(trap);
}

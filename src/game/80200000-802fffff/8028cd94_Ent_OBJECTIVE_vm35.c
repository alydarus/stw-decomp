/* Ent_OBJECTIVE_vm35 @ 8028cd94  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 66 (0x42) -> 8026c1a8 -> ctor 8028c0c8 (vtable 0x8033fc90, slot +0x8c, paired with
   Save at +0x90 8028cdf8); 8028c208 allocates with DOL string "entity_classes_objective.cpp" (0x8033fc48);
   Xbox entity type 66 = ET_OBJECTIVE (fixes previous misnomer Ent_BREAKPOINT).
   Fields state (+0x30) and triggers (+0x33) match siblings 8028c148, 8028c3ac and 8028cdf8; +0x35 selects the announcement on enable.
   GC 8028cb9c selects stage 0 (NEW_OBJECTIVE at 8028c45c) or 9 (skip it) during 8028cac0.
   GC 8028cdc0..8028cde0 suppresses this during restoration of the enabled bit. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Ent_OBJECTIVE {
    char pad0[0x30];
    u8 state;
    char pad31[2];
    u8 triggers;
    char pad34[1];
    u8 announce_on_enable;
} Ent_OBJECTIVE;

void fn_80066724(Ent_OBJECTIVE *self, u8 enabled);

u8 *Ent_OBJECTIVE_vm35(Ent_OBJECTIVE *self, u8 *from) {
    self->state = from[0];
    self->triggers = from[1];
    self->announce_on_enable = 0;
    fn_80066724(self, (u8)(from[2] != 0));
    self->announce_on_enable = 1;
    return from + 3;
}

/* Ent_OBJECTIVE_vm13 @ 8028cb00  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 66 (0x42) -> 8026c1a8 -> ctor 8028c0c8 (vtable 0x8033fc90, slot +0x34);
   8028c208 allocates with DOL string "entity_classes_objective.cpp" (0x8033fc48); Xbox entity type 66 = ET_OBJECTIVE
   (fixes previous misnomer Ent_BREAKPOINT). Field state (+0x30) matches siblings 8028c148, 8028c3ac and 8028cdf8. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Ent_OBJECTIVE {
    char pad0[0x30];
    u8 state;
} Ent_OBJECTIVE;

void fn_8028cc0c(Ent_OBJECTIVE *self);

void Ent_OBJECTIVE_vm13(Ent_OBJECTIVE *self) {
    if (self->state == 0) {
        self->state = 2;
        fn_8028cc0c(self);
    }
}

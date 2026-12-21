/* Ent_OBJECTIVE_vm4 @ 8028c328  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 66 (0x42) -> 8026c1a8 -> ctor 8028c0c8 (vtable 0x8033fc90, slot +0x10);
   8028c208 allocates with DOL string "entity_classes_objective.cpp" (0x8033fc48); Xbox entity type 66 = ET_OBJECTIVE
   (fixes previous misnomer Ent_BREAKPOINT). Fields state (+0x30), triggers (+0x33) and effect (+0x38) match siblings
   8028c148, 8028c3ac and 8028cdf8; +0x35 selects the announcement on enable.
   GC 8028cb9c selects stage 0 (NEW_OBJECTIVE at 8028c45c) or 9 (skip it) during 8028cac0.
   GC 8028cdc0..8028cde0 suppresses this during restoration of the enabled bit. */
//CPP
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Effect {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};

struct Ent_OBJECTIVE {
    char pad0[0x30];
    u8 state;
    char pad31[2];
    u8 triggers;
    char pad34[1];
    u8 announce_on_enable;
    char pad36[2];
    Effect *effect;
};

extern "C" void Ent_OBJECTIVE_vm4(Ent_OBJECTIVE *self) {
    Effect *effect;

    self->state = 0;
    self->triggers = 0;
    self->announce_on_enable = 1;
    effect = self->effect;
    if (effect != 0) {
        effect->v5();
    }
}

/* Ent_OBJECTIVE_vm5 @ 8028c374  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 66 (0x42) -> 8026c1a8 -> ctor 8028c0c8 (vtable 0x8033fc90, slot +0x14);
   8028c208 allocates with DOL string "entity_classes_objective.cpp" (0x8033fc48) and loads +0x38 via
   effect lookup 8018383c, matching Effect *effect in sibling destructor 8028c148;
   Xbox entity type 66 = ET_OBJECTIVE (fixes previous misnomer Ent_BREAKPOINT). */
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
    char pad0[0x38];
    Effect *effect;
};

extern "C" void Ent_OBJECTIVE_vm5(Ent_OBJECTIVE *self) {
    Effect *effect = self->effect;
    if (effect != 0) {
        effect->v5();
    }
}

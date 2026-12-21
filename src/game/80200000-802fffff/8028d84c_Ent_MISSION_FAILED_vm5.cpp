/* Ent_MISSION_FAILED_vm5 @ 8028d84c  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 73 (0x49) -> 8026c4d0 -> ctor 8028d6f8 (vtable 0x80340148, slot +0x14);
   8028d7f4 populates +0x14 via effect lookup 8018383c("MISSION_FAILED", ...) (DOL 0x8030fc62),
   matching Effect *effect in sibling destructor 8028d758; Xbox entity type 73 = ET_MISSION_FAILED. */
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

struct Ent_MISSION_FAILED {
    char pad0[0x14];
    Effect *effect;
};

extern "C" void Ent_MISSION_FAILED_vm5(Ent_MISSION_FAILED *self) {
    Effect *effect = self->effect;
    if (effect != 0) {
        effect->v5();
    }
}

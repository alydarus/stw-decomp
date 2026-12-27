/* 801e43c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerTacticalModule_is_order_valid; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* virtual "alive" of the tactical module of POWER. 801e441c selects the pickup. 8017b010 repeats this test.
   801797d8 marks single entries by ORing their bits into the byte at +0xb2. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

struct Pickup {
    char p0[0xb2];
    u8 markedMask;
};

extern "C" u8 Entity_is_enabled_with_parents(Pickup *);

extern "C" bool IsOrderValid__19PowerTacticalModuleFv(PowerTacticalModule *m) {
    return m->pickup && Entity_is_enabled_with_parents(m->pickup) && m->pickup->markedMask == 0;
}

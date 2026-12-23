/* FUN_801e3d68 @ 801e3d68  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801e3cec constructs TacticalModule_80331790 (801e5510). 801e441c sets the
   pickup and delay. 8013d894 sets state. 8013ce10 scales the random value returned
   by 80206100 by the float at +0x90 before storing it at +0x8c. */
#include "match/ctx.h"

struct TacticalModule {
    char p0[0x90];
    f32 randomScale;
    u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1;
    char p95[0xa8 - 0x95];
    int state;
    f32 delay;
    char pb0[0xc0 - 0xb0];
    struct Pickup *pickup;
};

void fn_801e3d68(struct TacticalModule *module) {
    module->pickup = 0;
    module->state = 1;
    module->delay = 0.0f;
    module->randomScale = 3.0f;
    module->b1 = 1;
    module->b2 = 0;
    module->b3 = 1;
    module->b5 = 0;
    module->b6 = 0;
    module->b4 = 1;
}

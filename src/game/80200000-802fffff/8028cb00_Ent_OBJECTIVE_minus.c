/* Ent_OBJECTIVE_minus @ 8028cb00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Entity type 66: when still idle (state 0) it goes to state 2 and stops (8028cc0c). */
#include "match/ctx.h"

/* Entity type 66 (vtable 8033fc90): field names as in its Trigger 8028c3ac and Save 8028cdf8 (state, triggersNeeded,
   triggers); script +0x38 as in 8002f6f4 (Sound_BuildEffectList fills it from a name); ten entity ids +0x3c..+0x60. */
typedef struct Script Script;
typedef struct Ent_OBJECTIVE {
    u8 p0[0x20];
    void *x20;
    int x24;
    u32 x28;
    int x2c;
    u8 state;
    u8 x31;
    u8 triggersNeeded;
    u8 triggers;
    u8 x34;
    u8 x35;
    u8 p36[2];
    Script *script;
    u32 targets[10];
} Ent_OBJECTIVE;
void Deactivate__13Ent_OBJECTIVEFv(Ent_OBJECTIVE *);

void Ent_OBJECTIVE_minus(Ent_OBJECTIVE *e) {
    if (e->state == 0) {
        e->state = 2;
        Deactivate__13Ent_OBJECTIVEFv(e);
    }
}

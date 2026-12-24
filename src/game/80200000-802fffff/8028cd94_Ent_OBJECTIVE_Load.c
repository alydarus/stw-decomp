/* Ent_OBJECTIVE_Load @ 8028cd94  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Entity type 66: reads back the three bytes its Save 8028cdf8 writes (state, triggers, enabled through SetEnabled
   80066724), with x35 cleared around the call; returns the next read position. */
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
void Entity_set_enabled(Ent_OBJECTIVE *, u8);

u8 *Ent_OBJECTIVE_Load(Ent_OBJECTIVE *e, u8 *from) {
    e->state = from[0];
    e->triggers = from[1];
    e->x35 = 0;
    Entity_set_enabled(e, from[2] != 0);
    e->x35 = 1;
    return from + 3;
}

/* Actc1_Teleport_dtor @ 801cb9a4  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801cb7d8 installs D_8032FED8 on the Activity. See gc_types.h for owner and vtbl,
 * character_generated.h for flags233, flags234, flags236 and flags5d0. GC 80022bbc clears owner state. */
#include "match/ctx.h"

typedef struct Bits {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} Bits;

typedef struct Character {
    char p0[0x233];
    Bits flags233, flags234, flags235, flags236;
    char p237[0x5d0 - 0x237];
    Bits flags5d0;
} Character;

typedef struct Activity {
    char p0[4];
    Character *owner;
    int id;
    void *vtbl;
} Activity;

extern char D_8032FED8[];
void __dt__8ActivityFv(Activity *, int);

Activity *Actc1_Teleport_dtor(Activity *activity)
{
    if (activity) {
        activity->vtbl = D_8032FED8;
        activity->owner->flags236.b04 = 0;
        activity->owner->flags236.b20 = 1;
        activity->owner->flags5d0.b10 = 0;
        activity->owner->flags233.b02 = 1;
        activity->owner->flags234.b80 = 0;
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}

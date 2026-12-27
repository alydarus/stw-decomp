/* Ent_RELAY_OnRemoved @ 80174fc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032d4d0. */
#include "match/ctx.h"

typedef struct { char p0[0x24]; u32 count; char p28[0x10]; u8 *flags; char p3c[4]; int frame, unread_44, who; } Object;

void OnRemoved__9Ent_RELAYFv(Object *o) {
    u32 i;
    o->unread_44 = 0;
    o->frame = 0;
    o->who = 0;
    for (i = 0; i < o->count; i++) o->flags[i] = 0;
}

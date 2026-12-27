/* try_dispatch @ 80049a7c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: when the character is on a ladder calls Ent_LADDER_dismount and returns 1. */
/* GC 80330f20 (Ladder, 801d5bac) dispatches +0x12c to 801d6240. Via 801d62c8, 801d6424 stores the ladder at Character+0x564 and sets bit 0x20 at +0x56c. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Ladder Ladder;

extern u8 Ent_LADDER_dismount(Ladder *, Character *);

int Character_TryDismountLadder(Character *c) {
    if (c->flags56c.b2 && c->ladder) {
        Ent_LADDER_dismount(c->ladder, c);
        return 1;
    }
    return 0;
}

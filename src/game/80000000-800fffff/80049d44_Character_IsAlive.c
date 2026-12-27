/* Character_IsAlive @ 80049d44  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803165dc. */
#include "match/ctx.h"
#include "include/shared/character.h"


u8 IsAlive__9CharacterFv(Character *c) {
    if (c->flags233.b3 || c->flags233.b0) return 0;
    return 1;
}

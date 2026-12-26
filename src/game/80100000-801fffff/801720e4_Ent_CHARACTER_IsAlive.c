/* Ent_CHARACTER_IsAlive @ 801720e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032c1f4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct { char p0[0x84]; Character *character; } Object;

u8 IsAlive__13Ent_CHARACTERFv(Object *o) {
    Character *c = o->character;
    if (!c || c->flags233.b3 || c->flags233.b0) return 0;
    return 1;
}

/* Ent_CHARACTER_GetCharacter @ 801720dc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032c1a4. */
#include "match/ctx.h"

typedef struct {
    char p0[0x84];
    struct Character *actor;
} Object_801720dc;

struct Character *GetCharacter__13Ent_CHARACTERFv(Object_801720dc *p) {
    return p->actor;
}

/* 80023f44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_SetState8; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Character.flags235 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x235 - 0x0];
    Bits flags235;
};
struct Reaction {
    u16 x0_10 : 6, state : 4, x0_0 : 6;
    char p2[0x4 - 0x2];
    Character *owner;
};
extern "C" void CombatActivity_SetState8(Reaction *r) {
    r->state = 8;
    r->owner->flags235.b3 = 0;
}

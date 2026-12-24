/* 801d6424 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_set_ladder; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
void Character_set_ladder(void *a, Character *o, u8 flag) {
    if (flag) {
        o->ladder = (struct Ladder *)(a);
        o->flags56c.b2 = 1;
    } else {
        o->ladder = 0;
        o->flags56c.b2 = 0;
    }
    o->ladder_state = 0;
    o->flags56c.b1 = 0;
    o->flags56c.b7 = 0;
    o->flags56c.b5 = 0;
    o->flags56c.b6 = 0;
    o->flags56c.b3 = o->flags56c.b4 = 0;
    o->flags56d.b0 = o->flags56d.b1 = 0;
}

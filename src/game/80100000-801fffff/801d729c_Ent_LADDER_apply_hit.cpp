/* 801d729c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_apply_hit */
//CPP
#include "match/ctx.h"

struct Ladder;
struct Character;
extern "C" void Character_TakeLadderHit(Character *, Character *, Ladder *, int, int);
extern "C" int Ent_LADDER_apply_hit(Ladder *l, Character *a, Character *b, int up) {
    Character_TakeLadderHit(b, a, l, up, 1);
    return 1;
}

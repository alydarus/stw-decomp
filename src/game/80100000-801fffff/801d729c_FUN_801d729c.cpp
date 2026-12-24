/* 801d729c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d729c */
//CPP
#include "match/ctx.h"

struct Ladder;
struct Character;
extern "C" void Character_TakeLadderHit(Character *, Character *, Ladder *, int, int);
extern "C" int fn_801d729c(Ladder *l, Character *a, Character *b, int up) {
    Character_TakeLadderHit(b, a, l, up, 1);
    return 1;
}

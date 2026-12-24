/* 801d6e40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_check_attack_pair */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Ladder;
extern "C" u8 Ent_LADDER_try_start_attack(Ladder *, Character *, Character *, int);
extern "C" u8 Ent_LADDER_check_attack_pair(Ladder *l, Character *a, Character *b) {
    if (a->flags56c.b0 && b->flags56c.b0) {
        if (a->pos.y > b->pos.y) return Ent_LADDER_try_start_attack(l, b, a, 1);
        return Ent_LADDER_try_start_attack(l, a, b, 1);
    }
    if (!a->flags56c.b0 && !b->flags56c.b0) {
        if (a->pos.y > b->pos.y) return Ent_LADDER_try_start_attack(l, a, b, 0);
        return Ent_LADDER_try_start_attack(l, b, a, 0);
    }
    return 0;
}

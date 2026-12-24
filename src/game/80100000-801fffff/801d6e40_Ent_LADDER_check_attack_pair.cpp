/* 801d6e40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_check_attack_pair */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct Ladder;
struct Character { char p0[0x14]; Vec4 pos; char p24[0x548]; Bits flags56c; };
extern "C" u8 Ent_LADDER_try_start_attack(Ladder *, Character *, Character *, int);
extern "C" u8 Ent_LADDER_check_attack_pair(Ladder *l, Character *a, Character *b) {
    if (a->flags56c.b7 && b->flags56c.b7) {
        if (a->pos.y > b->pos.y) return Ent_LADDER_try_start_attack(l, b, a, 1);
        return Ent_LADDER_try_start_attack(l, a, b, 1);
    }
    if (!a->flags56c.b7 && !b->flags56c.b7) {
        if (a->pos.y > b->pos.y) return Ent_LADDER_try_start_attack(l, a, b, 0);
        return Ent_LADDER_try_start_attack(l, b, a, 0);
    }
    return 0;
}

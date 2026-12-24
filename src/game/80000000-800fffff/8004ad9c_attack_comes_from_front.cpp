/* 8004ad9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004ad9c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   BLOCK_WHEN_ATTACK_FROM_BEHIND (+0x7a mask 0x40): battle_stats_bits.h. state30c (0x40 attacking), flags5d0
   (0x40 blocking) and the stats pointer of Health (+0x310): include/include/character_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct BattleStats { char p0[0x7a]; u8 can_kick : 1, block_when_attack_from_behind : 1, : 6; };
struct Character { char p0[0x30c]; Bits state30c; char p30d[0x3]; BattleStats *stats; char p314[0x2bc]; Bits flags5d0; };
extern "C" int Character_IsFacingPoint(Character *, Character *, f32);
extern "C" int attack_comes_from_front(Character *c, Character *from) {
    if (c->stats->block_when_attack_from_behind && c->flags5d0.b6 && !c->state30c.b6) return 1;
    return Character_IsFacingPoint(c, from, 0.0f);
}

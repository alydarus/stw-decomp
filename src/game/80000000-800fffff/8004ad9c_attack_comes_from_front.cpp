/* 8004ad9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004ad9c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   BLOCK_WHEN_ATTACK_FROM_BEHIND (+0x7a mask 0x40): battle_stats_bits.h. state30c (0x40 attacking), flags5d0
   (0x40 blocking) and the stats pointer of Health (+0x310): include/include/character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef float f32;
extern "C" int Character_IsFacingPoint(Character *, Character *, f32);
extern "C" int attack_comes_from_front(Character *c, Character *from) {
    if (c->health.stats->flags7a.b1 && c->flags5d0.b1 && !c->state30c.b1) return 1;
    return Character_IsFacingPoint(c, from, 0.0f);
}

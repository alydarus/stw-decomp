/* 801700c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __as__15BattleStatsBaseFRC15BattleStatsBase */
/* Name: the symbol is __as__15BattleStatsBaseFRC15BattleStatsBase. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
/* the first 0x7c bytes of BattleStats (include/shared/battle_stats.h): 80170074 copies the rest itself */
struct BattleStatsBase {
    float f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38;
    u16 h3c;
    u8 b3e;
    u16 blk[9];
    s16 s52;
    s16 s54;
    u8 c56, c57, c58, c59, c5a, c5b, c5c, c5d, c5e, c5f;
    u8 c60, c61, c62, c63, c64, c65, c66, c67, c68, c69, c6a, c6b, c6c, c6d, c6e, c6f;
    u8 c70, c71, c72, c73, c74, c75, c76, c77, c78, c79, c7a, c7b;
};
void use_copy(BattleStatsBase *d, const BattleStatsBase *s);
void use_copy(BattleStatsBase *d, const BattleStatsBase *s) { *d = *s; }

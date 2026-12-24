/* 80040bb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_IsFriendOfPlayer; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   alliance_group: include/include/character_generated.h (row index of the matrix at 8038ca98; DOL text at 802ef14f "Alliance group %s"). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Character { char p0[0x232]; u8 alliance_group; };
/* alliance matrix: one word per group, one bit per other group */
extern u32 D_8038ca98[];
extern Character *sda_m7708;    /* the player */
static inline bool IsHostile(int a, int b) { return (D_8038ca98[(u8)a] & (1 << b)) != 0; }
extern "C" bool Character_IsFriendOfPlayer(Character *c) { return !IsHostile(sda_m7708->alliance_group, c->alliance_group); }

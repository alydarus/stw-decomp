/* 80040bb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80040bb0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Character { char p0[0x232]; u8 x232; };
/* alliance matrix: one word per group, one bit per other group */
extern u32 D_8038ca98[];
extern Character *sda_m7708;    /* the player */
static inline bool IsHostile(int a, int b) { return (D_8038ca98[(u8)a] & (1 << b)) != 0; }
extern "C" bool fn_80040bb0(Character *c) { return !IsHostile(sda_m7708->x232, c->x232); }

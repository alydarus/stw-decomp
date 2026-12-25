/* ExplosionRing_Init @ 80211fa8  EXACT GC/2.7 -O4,s -str pool (worker H2) */
/* use_colour: the byte behind the colour of a transformed model; 80080474 draws in that colour when it is set. */
/* index: 80211d54 numbers the rings of the pool. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Pair_80211fa8 { u32 a; u32 b; } Pair_80211fa8;
typedef struct S80211fa8 {
    char p0[0x10];
    s32 index;
    char p14[0x20 - 0x14];
    Pair_80211fa8 entry;
    char p28[0x30 - 0x28];
    u8 use_colour;
} S80211fa8;
extern char D_80359ce0[];
Pair_80211fa8 *Table_get_word(char *p, s32 n);
void ExplosionRing_Init(S80211fa8 *p, s32 v) {
    Pair_80211fa8 *r;
    p->index = v;
    r = Table_get_word(D_80359ce0 + 0x18, 0x40);
    p->entry.a = r->a;
    p->entry.b = r->b;
    p->use_colour = 1;
}

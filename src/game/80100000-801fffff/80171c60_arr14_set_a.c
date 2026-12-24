/* arr14_set_a @ 80171c60  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct WordArr14 { u8 x0[0x14]; void **words; } WordArr14;
void fn_80171c60(WordArr14 *p, s32 i, void *v) { p->words[i] = v; }

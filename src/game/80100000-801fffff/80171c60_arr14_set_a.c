/* arr14_set_a @ 80171c60  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 80171c60 arr14_set_a
void fn_80171c60(char *p, s32 i, s32 v) { (*(s32 **)(p + 0x14))[i] = v; }

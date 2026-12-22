/* arr14_set_b @ 80176ec0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct WordArr14 { u8 x0[0x14]; s32 *words; } WordArr14;
void fn_80176ec0(WordArr14 *p, s32 i, s32 v) { p->words[i] = v; }

/* arr20_set @ 801718cc  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct WordArr20 { u8 x0[0x20]; s32 *words; } WordArr20;
void fn_801718cc(WordArr20 *p, s32 i, s32 v) { p->words[i] = v; }

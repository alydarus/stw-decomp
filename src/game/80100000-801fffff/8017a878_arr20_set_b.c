/* arr20_set_b @ 8017a878  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct WordArr20 { u8 x0[0x20]; void **words; } WordArr20;
void fn_8017a878(WordArr20 *p, s32 i, void *v) { p->words[i] = v; }

/* drain_chain_a @ 80100018  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 80100018 drain_chain_a
void fn_80100018(char *p) { while (*(u32 *)(p + 0x10) != 0) *(u32 *)(p + 0x10) -= 1; if (*(char **)(p + 4) != NULL) fn_80100018(*(char **)(p + 4)); }

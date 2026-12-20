/* drain_chain_b @ 801000ec  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801000ec drain_chain_b
void fn_801000ec(char *p) { while (*(u32 *)(p + 0x10) != 0) *(u32 *)(p + 0x10) -= 1; if (*(char **)(p + 4) != NULL) fn_801000ec(*(char **)(p + 4)); }

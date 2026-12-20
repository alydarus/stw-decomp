/* arr20_set_b @ 8017a878  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 8017a878 arr20_set_b
void fn_8017a878(char *p, s32 i, s32 v) { (*(s32 **)(p + 0x20))[i] = v; }

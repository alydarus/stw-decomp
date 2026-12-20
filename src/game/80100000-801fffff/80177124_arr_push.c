/* arr_push @ 80177124  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 80177124 arr_push
void fn_80177124(char *p, s32 v) { (*(s32 **)(p + 0x18))[*(s32 *)(p + 0x14)] = v; *(s32 *)(p + 0x14) += 1; }

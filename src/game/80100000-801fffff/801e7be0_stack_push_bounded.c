/* stack_push_bounded @ 801e7be0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 801e7be0 stack_push_bounded
s32 fn_801e7be0(char *p, s32 v) { u32 n = *(u32 *)(p + 8); if (n == *(u32 *)(p + 4)) return 0; *(u32 *)(p + 8) = n + 1; (*(s32 **)p)[n] = v; return 1; }

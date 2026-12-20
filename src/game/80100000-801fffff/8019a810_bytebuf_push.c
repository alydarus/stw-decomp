/* bytebuf_push @ 8019a810  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 8019a810 bytebuf_push
void fn_8019a810(char *p, s8 v) { (*(s8 **)p)[*(s32 *)(p + 8)] = v; *(s32 *)(p + 8) += 1; }

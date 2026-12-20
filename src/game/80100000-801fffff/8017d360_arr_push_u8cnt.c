/* arr_push_u8cnt @ 8017d360  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 8017d360 arr_push_u8cnt
void fn_8017d360(char *p, s32 v) { (*(s32 **)(p + 0x20))[*(u8 *)(p + 0x2A)] = v; *(u8 *)(p + 0x2A) += 1; }

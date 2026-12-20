/* nq_add_if_arg @ 80187ad0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void fn_800054f4(char *, u32);
void fn_80187ad0(char *a, u32 *b, s32 c) { if (*b != 0) { fn_800054f4(a, *b); *b = *b + c; } }

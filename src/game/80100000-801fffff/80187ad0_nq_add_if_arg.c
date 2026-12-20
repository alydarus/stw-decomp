/* nq_add_if_arg @ 80187ad0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void *memcpy(void *, const void *, unsigned long);
void fn_80187ad0(char *a, u32 *b, s32 c) { if (*b != 0) { memcpy(a, (const void *)*b, c); *b = *b + c; } }

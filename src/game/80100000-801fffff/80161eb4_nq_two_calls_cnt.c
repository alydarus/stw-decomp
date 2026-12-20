/* nq_two_calls_cnt @ 80161eb4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void fn_80161f08(char *, char *, u32);
void fn_80161f88(char *, char *, u32);
void fn_80161eb4(char *p) { if (*(u8 *)(p + 0x1E0) != 0) fn_80161f08(p, p, *(u8 *)(p + 0x1E0)); if (*(u8 *)(p + 0x1E0) != 0) fn_80161f88(p, p, *(u8 *)(p + 0x1E0)); }

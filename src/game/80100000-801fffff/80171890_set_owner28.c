/* set_owner28 @ 80171890  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 80171890 set_owner28
void fn_8017454c(char *, char *, s32);
void fn_80171890(char *p, char *q, s8 v) { fn_8017454c(p + 0x20, q, 0); *(s8 *)(p + 0x28) = v; }

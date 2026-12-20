/* init_flags_call @ 80043d7c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B0 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_8001e79c(char *, int);
void fn_80043d7c(char *p) { struct B0 *o = (struct B0 *)(p + 0x24c); o->a1 = 1; o->a4 = 1; o->b3 = 1; fn_8001e79c((char *)o, -1); }

/* try_dispatch @ 80049a7c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B56c { char pad[0x56c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
int fn_801d637c(char *, char *);
int fn_80049a7c(char *p) { if (((struct B56c *)p)->a2 && *(u32 *)(p + 0x564) != 0) { fn_801d637c(*(char **)(p + 0x564), p); return 1; } return 0; }

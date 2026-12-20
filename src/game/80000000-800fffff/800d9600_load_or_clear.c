/* load_or_clear @ 800d9600  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct H { int a[16]; };
void fn_800d906c(char *);
void fn_800d9600(char *p, struct H *s) { if (s != 0) { *(struct H *)(p + 0x58) = *s; *(u8 *)(p + 0x98) = 1; fn_800d906c(p); } else { *(u8 *)(p + 0x98) = 0; } }

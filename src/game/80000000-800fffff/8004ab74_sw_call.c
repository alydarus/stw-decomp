/* sw_call @ 8004ab74  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8015e46c(char *, int, int);
void fn_8004ab74(int a, char *q) { if (q) { switch (*(u32 *)(q + 0x244)) { case 0: case 6: fn_8015e46c(q, 0x18, -1); break; case 1: case 7: fn_8015e46c(q, 0x1a, -1); break; case 2: case 8: fn_8015e46c(q, 0x1b, -1); break; case 3: case 4: case 9: case 10: fn_8015e46c(q, 0x19, -1); break; } } }

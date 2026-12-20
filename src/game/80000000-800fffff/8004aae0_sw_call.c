/* sw_call @ 8004aae0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8004aae0(int a, char *q) { if (q) { switch (*(u32 *)(q + 0x244)) { case 0: case 6: fn_8015e46c(q, 0x29, -1); break; case 1: case 5: case 7: case 11: fn_8015e46c(q, 0x29, -1); break; case 2: case 8: fn_8015e46c(q, 0x29, -1); break; case 3: case 4: case 9: case 10: default: fn_8015e46c(q, 0x29, -1); break; } } }

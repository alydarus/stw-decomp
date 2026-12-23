/* callloop @ 800cb5a8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800c2718(char *, int, int, u32);
void fn_800cb5a8(char *p, int a, int b, u32 c) { fn_800c2718(p + 0x44, a, b, c); for (c += 6; c >= 16; c -= 16) {} }

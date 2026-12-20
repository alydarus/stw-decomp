/* find_free @ 800dc7c0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800dc7c0(char *p, int a) { u32 i; for (i = 0; i < *(u32 *)(p + 0xc); i++) { if (((u32 *)*(char **)(p + 8))[i] == 0xffffffffu) { ((u32 *)*(char **)(p + 8))[i] = a; return; } } }

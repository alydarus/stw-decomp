/* set_slot @ 800dc778  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800dc778(char *p, int a, int b, int c) { u32 i; for (i = 0; i < *(u32 *)(p + 4); i++) { if (((u32 *)*(char **)p)[i] == 0) { ((u32 *)*(char **)p)[i] = a; ((int *)*(char **)(p + 0x14))[i] = b; break; } } *(int *)(p + 0x1c) = c - 2; }

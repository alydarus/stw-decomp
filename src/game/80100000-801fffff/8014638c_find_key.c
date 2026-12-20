/* find_key @ 8014638c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { int a; u32 k; char pad[0x18]; };
int fn_8014638c(char *p, u32 key, int *out) { u32 n = *(u32 *)(p + 8); struct E *e = *(struct E **)p; int i; for (i = 0; i < n; i++) { if (e[i].k == key) { if (out) *out = i; return 1; } } if (out) *out = -1; return 0; }

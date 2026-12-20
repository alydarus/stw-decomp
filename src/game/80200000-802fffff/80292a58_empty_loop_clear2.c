/* empty_loop_clear2 @ 80292a58  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80292a58(char *p) { int n = *(int *)(p + 4); int i; for (i = 0; i < n; i++) { } *(int *)(p + 4) = 0; }

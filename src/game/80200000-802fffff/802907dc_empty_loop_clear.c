/* empty_loop_clear @ 802907dc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_802907dc(char *p) { int i; for (i = 0; i < *(int *)(p + 4); i++) { } *(int *)(p + 4) = 0; }

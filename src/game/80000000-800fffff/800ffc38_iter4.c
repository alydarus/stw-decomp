/* iter4 @ 800ffc38  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800ffc38(char *it, const char *c, int x) { *(int *)it = x; *(int *)(it + 4) = *(const int *)c - 4; *(int *)(it + 8) = *(const int *)c + *(const int *)(c + 0x10) * 4; *(int *)(it + 0xc) = *(const int *)(c + 8); *(int *)(it + 0x10) = *(const int *)(c + 4); }

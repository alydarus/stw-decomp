/* ring_push_int @ 80074d18  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80074d18(char *p, int a) { *(int *)(p + *(int *)(p + 0x48) * 4) = a; *(int *)(p + 0x48) = *(int *)(p + 0x48) + 1; *(int *)(p + 0x48) = *(int *)(p + 0x48) % 16; }

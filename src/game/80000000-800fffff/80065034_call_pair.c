/* call_pair @ 80065034  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80365D8C[];
void FUN_8008042c(char *, int, int);
void fn_80065034(int *p) { FUN_8008042c(D_80365D8C + 0xcc, p[1], p[0]); }

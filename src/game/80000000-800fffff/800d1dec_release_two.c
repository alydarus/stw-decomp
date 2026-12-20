/* release_two @ 800d1dec  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80361BF8[];
void fn_800765fc(char *, int, int);
void fn_800d1dec(char *p) { fn_800765fc(D_80361BF8, *(int *)(p + 0x1c), 0); *(int *)(p + 0x1c) = -1; fn_800765fc(D_80361BF8, *(int *)(p + 0x24), 0); *(int *)(p + 0x24) = -1; }

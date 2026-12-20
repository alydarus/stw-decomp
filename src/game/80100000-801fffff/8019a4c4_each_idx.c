/* each_idx @ 8019a4c4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8038b774[];
void fn_800a94a8(char *, char *);
void fn_8019a4c4(char *p) { int i; for (i = 0; i < *(int *)(p + 8); i++) fn_800a94a8(D_8038b774, *(char **)(*(char **)(p + 4) + (*(u8 **)p)[i] * 8 + 4)); }

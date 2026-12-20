/* each_entry8 @ 80076b94  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8038b774[];
void fn_800a93c0(char *, char *, int);
void fn_80076b94(char *p) { u32 i; for (i = 0; i < 0x39; i++) fn_800a93c0(D_8038b774, *(char **)(p + 0x7620) + i * 8, *(int *)(p + 0x234)); }

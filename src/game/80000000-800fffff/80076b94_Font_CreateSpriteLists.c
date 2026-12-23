/* Font_CreateSpriteLists @ 80076b94  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name (gama20000, PR 189): makes the 57 sprite lists of a font with 800a93c0; the reload path calls it at 80073430. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8038b774[];
void fn_800a93c0(char *, char *, int);
void Font_CreateSpriteLists(char *p) { u32 i; for (i = 0; i < 0x39; i++) fn_800a93c0(D_8038b774, *(char **)(p + 0x7620) + i * 8, *(int *)(p + 0x234)); }

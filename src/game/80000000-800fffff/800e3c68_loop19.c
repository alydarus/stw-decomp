/* loop19 @ 800e3c68  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8038b774[];
void fn_800a94a8(char *, char *);
void fn_800e3c68(char *p) { u32 i; for (i = 0; i < 19; i++) fn_800a94a8(D_8038b774, *(char **)(*(char **)(p + 0x5f68) + 0x10) + *(u16 *)(p + 0x40 + i * 2) * 8); }

/* align_alloc @ 800e7eac  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_802F9958[];
int fn_8007bad8(char *, ...);
char *fn_800e7eac(u32 size, char *p) { int old; size += (-(size & 15)) & 15; old = *(int *)(p + 0x81c); *(int *)(p + 0x81c) = old + size; if (*(int *)(p + 0x81c) >= 0x81c) { fn_8007bad8(D_802F9958 + 0x172, *(int *)(p + 0x81c)); return 0; } return p + old; }

/* slot_insert @ 801e7d64  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801e7d64 slot_insert
s32 fn_801e7d64(char *p, s32 v) { u32 i; for (i = 0; i < *(u32 *)(p + 4); i++) { u32 *a = *(u32 **)p; if (a[i] == 0) { a[i] = v; *(s32 *)(p + 8) += 1; return 1; } } return 0; }

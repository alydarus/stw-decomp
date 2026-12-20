/* find_idx_4 @ 801e7cb8  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801e7cb8 find_idx_4
s32 fn_801e7cb8(char *p, u32 v) { u32 *base = *(u32 **)p; u32 n = *(u32 *)(p + 8); u32 i; for (i = 0; i < n; i++) { u32 k = base[i]; if (k == v) return i; } return -1; }

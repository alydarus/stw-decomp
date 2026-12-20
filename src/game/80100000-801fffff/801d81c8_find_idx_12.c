/* find_idx_12 @ 801d81c8  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801d81c8 find_idx_12
s32 fn_801d81c8(char *p, u32 v) { char *base = *(char **)p; u32 n = *(u32 *)(p + 8); u32 i; for (i = 0; i < n; i++) { u32 k = *(u32 *)(base + i * 12); if (k == v) return i; } return -1; }

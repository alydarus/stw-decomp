/* slot_remove @ 801e7db0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801e7db0 slot_remove
s32 fn_801e7db0(char *p, u32 v) { u32 i; for (i = 0; i < *(u32 *)(p + 4); i++) { u32 *a = *(u32 **)p; { u32 k = a[i]; if (k == v) { a[i] = 0; *(s32 *)(p + 8) -= 1; return 1; } } } return 0; }

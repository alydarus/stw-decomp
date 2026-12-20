/* frac_accum_a @ 8019f0cc  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 8019f0cc frac_accum_a
s8 fn_8019f0cc(char *p) { f32 t = *(f32 *)(p + 0x24) + *(f32 *)(p + 0x28); s32 i = (s32)t; s8 r = i; *(f32 *)(p + 0x28) = t - (f32)r; return r; }

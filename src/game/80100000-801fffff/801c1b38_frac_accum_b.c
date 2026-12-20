/* frac_accum_b @ 801c1b38  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 801c1b38 frac_accum_b
s8 fn_801c1b38(char *p) { f32 t = *(f32 *)(p + 0x10) + *(f32 *)(p + 0x14); s32 i = (s32)t; s8 r = i; *(f32 *)(p + 0x14) = t - (f32)r; return r; }

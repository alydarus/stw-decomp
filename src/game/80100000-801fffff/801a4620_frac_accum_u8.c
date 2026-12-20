/* frac_accum_u8 @ 801a4620  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 801a4620 frac_accum_u8
u8 fn_801a4620(char *p) { f32 t = *(f32 *)(p + 0x14) + *(f32 *)(p + 0x18); s32 i = (s32)t; s8 r = i; *(f32 *)(p + 0x18) = t - (f32)r; *(u8 *)(p + 0x10) += r; return *(u8 *)(p + 0x10); }

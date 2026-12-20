/* nq_frac_s16 @ 801a4580  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 sda13_m7078;
extern s32 sda13_m69c0;
extern s32 sda13_m7010;
//@ 801a4580 nq_frac_s16
s16 fn_801a4580(char *p) { f32 t = *(f32 *)(p + 0x1C) + *(f32 *)(p + 0x20); s32 i = (s32)t; s16 r = i; *(f32 *)(p + 0x20) = t - (f32)r; return r; }

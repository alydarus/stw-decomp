/* nq_frac_s16b @ 801a45d0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 sda13_m7078;
extern s32 sda13_m69c0;
extern s32 sda13_m7010;
//@ 801a45d0 nq_frac_s16b
s8 fn_801a45d0(char *p) { f32 t = *(f32 *)(p + 0x24) + *(f32 *)(p + 0x28); s32 i = (s32)t; s8 r = i; *(f32 *)(p + 0x28) = t - (f32)r; return r; }

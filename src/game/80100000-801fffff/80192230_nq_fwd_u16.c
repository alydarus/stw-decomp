/* nq_fwd_u16 @ 80192230  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 sda13_m7078;
extern s32 sda13_m69c0;
extern s32 sda13_m7010;
//@ 80192230 nq_fwd_u16
void fn_80192254(const u16 *, s32, s32, u16);
void fn_80192230(const u16 *p, s32 a, s32 b) { fn_80192254(p, a, b, *p); }

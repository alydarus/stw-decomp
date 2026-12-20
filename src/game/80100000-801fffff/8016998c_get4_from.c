/* get4_from @ 8016998c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern f32 sda13_m7528;
extern char D_803007C8[];
extern u32 sda13_m6888;
extern s32 sda13_m7504;
//@ 8016998c get4_from
void fn_8017140c(s32, f32 *);
void fn_8016998c(char *p) { f32 v[4]; fn_8017140c(*(s32 *)(p + 0x3C), v); *(f32 *)(p + 4) = v[0]; *(f32 *)(p + 8) = v[1]; *(f32 *)(p + 0xC) = v[2]; *(f32 *)(p + 0x10) = v[3]; }

/* for_each_32 @ 801463f0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern f32 sda13_m7528;
extern char D_803007C8[];
extern u32 sda13_m6888;
extern s32 sda13_m7504;
//@ 801463f0 for_each_32
void fn_80146658(char *);
void fn_801463f0(char *p) { u32 i; for (i = 0; i < *(u32 *)(p + 4); i++) fn_80146658(*(char **)p + i * 0x20); }

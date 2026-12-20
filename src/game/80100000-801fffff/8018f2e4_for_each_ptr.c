/* for_each_ptr @ 8018f2e4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern f32 sda13_m7528;
extern char D_803007C8[];
extern u32 sda13_m6888;
extern s32 sda13_m7504;
//@ 8018f2e4 for_each_ptr
void fn_801912f0(s32);
void fn_8018f2e4(char *p) { u32 i; for (i = 0; i < *(u32 *)(p + 4); i++) fn_801912f0(((s32 *)*(char **)p)[i]); }

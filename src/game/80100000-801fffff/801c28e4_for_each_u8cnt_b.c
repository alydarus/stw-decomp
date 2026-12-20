/* for_each_u8cnt_b @ 801c28e4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern f32 sda13_m7528;
extern char D_803007C8[];
extern u32 sda13_m6888;
extern s32 sda13_m7504;
//@ 801c28e4 for_each_u8cnt_b
void fn_801c2ab0(s32);
void fn_801c28e4(char *p) { u8 i; for (i = 0; i < *(u8 *)(p + 5); i++) fn_801c2ab0(((s32 *)*(char **)(p + 0xC))[i]); }

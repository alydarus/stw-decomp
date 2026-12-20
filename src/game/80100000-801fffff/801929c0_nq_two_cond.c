/* nq_two_cond @ 801929c0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 sda13_m7078;
extern s32 sda13_m69c0;
extern s32 sda13_m7010;
//@ 801929c0 nq_two_cond
void fn_800dd6a4(u32);
void fn_801a7b20(u32);
void fn_801929c0(char *p) { if (*(u32 *)(p + 0x1F50) != 0) fn_801a7b20(*(u32 *)(p + 0x1F50)); if (*(u32 *)(p + 0x1F68) != 0) fn_800dd6a4(*(u32 *)(p + 0x1F68)); }

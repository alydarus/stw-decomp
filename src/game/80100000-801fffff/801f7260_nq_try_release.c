/* nq_try_release @ 801f7260  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 sda13_m7078;
extern s32 sda13_m69c0;
extern s32 sda13_m7010;
//@ 801f7260 nq_try_release
s32 fn_80210da0(s32, char *);
s32 fn_801f7260(char *p) { s32 r = (s32)p; if (*(s32 *)(p + 0x40) != -1) r = fn_80210da0(sda13_m69c0 + 148, p + 64); *(s32 *)(p + 0x40) = -1; return r; }

/* set_state3 @ 801d8a4c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m7df6;
//@ 801d8a4c set_state3
void fn_8001e874(char *, s32, s32);
void fn_801d8a4c(char *p) { char *q; char *r; *(s32 *)(p + 0x78) = 3; q = *(char **)(p + 0x20); r = q + 0x24C; if (*(s32 *)(r + 8) != 0 && (((*(u8 *)r >> 5) & 1))) fn_8001e874(r, -1, *(s32 *)(p + 0x7C)); }

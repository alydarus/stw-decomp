/* check_mode @ 80145e44  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m7df6;
//@ 80145e44 check_mode
void fn_80142738(char *, s32);
s32 fn_80145e44(char *p) { if (!((*(u8 *)(*(char **)(p + 0x3C) + 0x234) >> 6) & 1) || *(f32 *)(*(char **)(p + 0x2C) + 0x320) > 16.0f) { fn_80142738(p, 7); return 1; } return 0; }

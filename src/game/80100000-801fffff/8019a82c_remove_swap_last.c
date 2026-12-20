/* remove_swap_last @ 8019a82c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m7df6;
//@ 8019a82c remove_swap_last
void fn_8019a82c(char *p, s32 v) { s32 i; s32 n = *(s32 *)(p + 8); for (i = 0; i < n; i++) { s32 k = (*(u8 **)p)[i]; if (v == k) break; } *(s32 *)(p + 8) -= 1; n = *(s32 *)(p + 8); if (i != n) { u8 *a = *(u8 **)p; a[i] = a[n]; } }

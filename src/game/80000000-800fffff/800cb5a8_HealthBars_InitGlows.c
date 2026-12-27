/* HealthBars_InitGlows @ 800cb5a8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: calls PowerBars_InitGlows for the bars at +0x44; caller Display_LayoutParts. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void PowerBars_InitGlows(char *, void *, int, u32);
void HealthBars_InitGlows(char *p, void *a, int b, u32 c) { PowerBars_InitGlows(p + 0x44, a, b, c); for (c += 6; c >= 16; c -= 16) {} }

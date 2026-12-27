/* LightList_SetBlingColour @ 800e1744  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: calls Bling_AddColour with the constant at 2120; callers LightList_Init and LightList_Reset. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct C3 { u8 r, g, b; };
extern struct C3 sda2_m2120;   /* .sbss2 variable (r2-relative) */
void Bling_AddColour(int, int, int);
void LightList_SetBlingColour(void *unused) { struct C3 c = sda2_m2120; Bling_AddColour(c.r, c.g, c.b); }

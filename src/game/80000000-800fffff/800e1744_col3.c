/* col3 @ 800e1744  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct C3 { u8 r, g, b; };
extern struct C3 sda2_m2120;   /* .sbss2 variable (r2-relative) */
void fn_8024eeac(int, int, int);
void fn_800e1744(void *unused) { struct C3 c = sda2_m2120; fn_8024eeac(c.r, c.g, c.b); }

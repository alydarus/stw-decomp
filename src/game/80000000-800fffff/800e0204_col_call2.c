/* col_call2 @ 800e0204  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct C3 { u8 r, g, b; };
void fn_800e06e0(char *, int, f32, f32, f32, struct C3 *, int, int, int);
void fn_800e0204(char *p, f32 x, int q) { struct C3 c = { 0x80, 0x80, 0xff }; fn_800e06e0(p + 0x14, q, 3.0f, 12.0f * x + 4.0f, 0.02f * x + 0.03f, &c, 0, *(u8 *)(p + 9), 0); }

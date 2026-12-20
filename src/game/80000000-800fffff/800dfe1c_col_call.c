/* col_call @ 800dfe1c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct C3 { u8 r, g, b; };
struct F { char pad[0x233]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_800e0710(char *, struct F *, f32, f32, f32, struct C3 *, int, int);
void fn_800dfe1c(char *p, struct F *q) { struct C3 c = { 0xff, 0xff, 0xff }; if (q->a5) fn_800e0710(p + 0x14, q, 3.0f, 1.0f, 0.08f, &c, 0, *(u8 *)(p + 9)); }

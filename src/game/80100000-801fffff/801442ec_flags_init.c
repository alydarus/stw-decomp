/* flags_init @ 801442ec  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Q { char pad[0x74]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char pad2[0xc7 - 0x75]; u8 b; };
struct P { char pad[0x30]; struct Q *q; char pad2[0x79 - 0x34]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char pad3[2]; int v; };
void fn_801442ec(struct P *p, int v) { p->a3 = 0; p->v = v; p->a2 = !p->q->a5; p->a0 = (u32)(p->q->b - 2) >> 31; }

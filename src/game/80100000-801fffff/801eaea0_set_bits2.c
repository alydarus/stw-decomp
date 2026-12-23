/* set_bits2 @ 801eaea0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Q { char pad[0x28]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_801ea860(struct Q *, int, int, int, f32 unused, f32 speed);
void fn_801eaea0(struct Q *p, int a, int b, int c, f32 unused, f32 speed) { p->a0 = (c != 0); p->a1 = 0; p->a3 = 0; p->a2 = 0; fn_801ea860(p, a, b, c, unused, speed); }

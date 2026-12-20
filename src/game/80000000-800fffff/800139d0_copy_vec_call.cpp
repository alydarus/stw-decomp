/* copy_vec_call @ 800139d0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct E { char pad[0x14]; f32 a, b, c, d; char pad2[0x236 - 0x24]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B { char d0[4]; E *e; char d1[4]; };
struct O : B { virtual void v0(); virtual void v1(); virtual void v2(); f32 f10, f14, f18, f1c; };
void fn_800139d0(O *p) { E *q = p->e; if (!q->a5 && !q->a3) { q->a5 = 1; q = p->e; p->f10 = q->a; p->f14 = q->b; p->f18 = q->c; p->f1c = q->d; p->v2(); } }

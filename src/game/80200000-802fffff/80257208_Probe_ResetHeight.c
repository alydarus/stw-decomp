/* Probe_ResetHeight @ 80257208  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct Q { char p0[0x4c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char p4d[3]; float f50, f54, f58, f5c; };
void ResetHeight__5ProbeFv(struct Q *q) {
    q->a0 = q->a1 = 0;
    q->f54 = 0.0f;
    q->f50 = 0.0f;
    q->f58 = 0.0f;
    q->f5c = 0.0f;
}

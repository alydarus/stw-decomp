/* Probe_ResetCeiling @ 80257240  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct Q { char pad[0x4c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char p4d[0x13]; float f60; };
void ResetCeiling__5ProbeFv(struct Q *q) {
    q->a2 = q->a3 = 0;
    q->f60 = 0.0f;
}

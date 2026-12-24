/* Probe_CheckCeilingDone @ 80257dc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct Q { char p0[0x4c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char p4d[0x13]; float f60; };
void Probe_CheckCeilingDone(struct Q *q, void *unused, const void *unused2) {
    if (q->a2) {
        if (q->a3) {
            q->a2 = q->a3 = 0;
            q->f60 = 0.0f;
        }
    }
}

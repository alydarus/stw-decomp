/* Probe_ResetSide @ 8025726c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
/* field names are address names (vNN); the flag byte at +0x4c is the one of the zone struct of 80257e8c */
struct Q {
    char pad0[0x24];
    float v24;
    char pad28[0x24];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
    char pad4d[0x13];
    float v60, v64, v68;
};

void ResetSide__5ProbeFv(struct Q *q)
{
    q->a4 = q->a5 = 0;
    q->v24 = q->v64 = q->v68 = 0.0f;
}

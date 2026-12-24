/* Probe_CheckLookPointDone @ 80257e38  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
/* same struct as 802572a0; field names are address names */
struct T {
    float v0;
    char pad4[0x18];
    float v1c;
    char pad20[8];
    float v28;
    char pad2c[0x20];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
    char pad4d[0x2f];
    float v7c;
    u8 b80;
};

void Probe_CheckLookPointDone(struct T *t, void *unused, const void *unused2)
{
    if (t->a6) {
        if (t->a7) {
            t->a6 = t->a7 = 0;
            t->v7c = t->v0 + t->v1c;
            t->b80 = 0;
            t->v28 = 0.0f;
        }
    }
}

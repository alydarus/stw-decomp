/* ZombiesRising_Update @ 8021ef18  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S8021ef18 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S8021ef18;
void ZombieRiseEffect_Update(void *, int, f32);
void ZombiesRising_Update(S8021ef18 *p, int a, f32 f) {
    int i;
    for (i = 0; i < p->x4; i++)
        ZombieRiseEffect_Update(((void **)p->xc)[i], a, f);
}

/* ZombiesRising_Reset @ 8021edc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:802118a0) - worker B */
#include "match/ctx.h"
#include "match/ptrpool.h"
void ZombiesRising_Reset(PtrPool *p) {
    s32 n = p->count; s32 i;
    for (i = 0; i < n; i++) {}
    p->count = 0;
}

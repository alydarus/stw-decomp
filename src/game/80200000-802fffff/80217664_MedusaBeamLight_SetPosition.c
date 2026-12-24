/* MedusaBeamLight_SetPosition @ 80217664  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct E { char pad[0xbc]; float v[4]; char p[0x100 - 0xcc]; };
extern struct E D_8038d9e0[];
struct T { char p[4]; s8 b4; };
void MedusaBeamLight_SetPosition(struct T *t, const float *v) {
    struct E *e;
    if (t->b4 == -1) return;
    e = &D_8038d9e0[t->b4];
    e->v[0] = v[0]; e->v[1] = v[1]; e->v[2] = v[2]; e->v[3] = v[3];
}

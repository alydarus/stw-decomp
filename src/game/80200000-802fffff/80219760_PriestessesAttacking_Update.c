/* PriestessesAttacking_Update @ 80219760 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach with extra args */
#include "match/ctx.h"
typedef struct S80219760 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S80219760;
void PriestessAttack_Update(void *, int, f32);
void PriestessesAttacking_Update(S80219760 *p, int r4, f32 f1) {
    int i;
    for (i = 0; i < p->x4; i++) {
        PriestessAttack_Update(((void **)p->xc)[i], r4, f1);
    }
}

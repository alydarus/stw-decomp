/* StandardGibs_Update @ 8021e7e8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) remove-if swap-with-last loop, for form */
#include "match/ctx.h"
typedef struct S8021e7e8 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S8021e7e8;
unsigned char StandardGib_Update(void *, f32);
void StandardGibs_Update(S8021e7e8 *p, int unused, f32 f1) {
    int i;
    for (i = 0; i < p->x4; i++) {
        if ((StandardGib_Update(((void **)p->xc)[i], f1) & 0xff) == 0) {
            int n = p->x4;
            int t4; void *t6;
            p->x4 = n - 1;
            t4 = p->x4;
            t6 = ((void **)p->xc)[t4];
            ((void **)p->xc)[t4] = ((void **)p->xc)[i];
            ((void **)p->xc)[i] = t6;
        }
    }
}

/* SkeletalGibs_Update @ 80224ec4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) remove-if swap-with-last loop, for form */
#include "match/ctx.h"
typedef struct S80224ec4 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S80224ec4;
unsigned char SkeletalGib_Update(void *, f32);
void SkeletalGibs_Update(S80224ec4 *p, int unused, f32 f1) {
    int i;
    for (i = 0; i < p->x4; i++) {
        if ((SkeletalGib_Update(((void **)p->xc)[i], f1) & 0xff) == 0) {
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

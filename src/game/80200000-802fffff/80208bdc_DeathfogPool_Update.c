/* DeathfogPool_Update @ 80208bdc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop f31 */
#include "match/ctx.h"
typedef struct S80208bdc {
    char p0[0x5];
    u8 x5;
    char p6[0x6];
    void *xc;
} S80208bdc;
u8 DeathfogField_Update(void *, f32);
void DeathfogField_ReleaseSprites_b(void *);
void DeathfogPool_Update(S80208bdc *p, f32 f1) {
    int i;
    for (i = 0; i < p->x5; i++) {
        if (DeathfogField_Update(((void **)p->xc)[i], f1) == 0) {
            u8 t3 = p->x5;
            u8 t6;
            void *t8;
            p->x5 = t3 - 1;
            DeathfogField_ReleaseSprites_b(((void **)p->xc)[i]);
            t6 = p->x5;
            if (t6 != i) {
                t8 = ((void **)p->xc)[t6];
                ((void **)p->xc)[t6] = ((void **)p->xc)[i];
                ((void **)p->xc)[i] = t8;
            }
        }
    }
}

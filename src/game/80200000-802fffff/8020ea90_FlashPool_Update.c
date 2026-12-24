/* FlashPool_Update @ 8020ea90 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop swap-with-last u8 count */
#include "match/ctx.h"
typedef struct S8020ea90 {
    char p0[0x5];
    u8 x5;
    char p6[0x6];
    void *xc;
} S8020ea90;
u8 FlashEffect_Update(void *);
void FlashEffect_ReleaseSprite_b(void *);
void FlashPool_Update(S8020ea90 *p, unsigned char r4) {
    int i;
    if ((u8)r4 != 0) {
        for (i = 0; i < p->x5; i++) {
            if (FlashEffect_Update(((void **)p->xc)[i]) == 0) {
                u8 t3 = p->x5;
                u8 t6;
                void *t8;
                p->x5 = t3 - 1;
                FlashEffect_ReleaseSprite_b(((void **)p->xc)[i]);
                t6 = p->x5;
                if (t6 != i) {
                    t8 = ((void **)p->xc)[t6];
                    ((void **)p->xc)[t6] = ((void **)p->xc)[i];
                    ((void **)p->xc)[i] = t8;
                }
            }
        }
    }
}

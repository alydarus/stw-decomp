/* ShrinePool_Update @ 8022577c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop */
#include "match/ctx.h"
typedef struct S8022577c {
    char p0[0x5];
    u8 x5;
    char p6[0x6];
    void *xc;
} S8022577c;
u8 ShrineGlow_Update(void *);
void ShrineGlow_ReleaseSprites_b(void *);
void ShrinePool_Update(S8022577c *p, unsigned char r4) {
    int i;
    if ((u8)r4 != 0) {
        for (i = 0; i < p->x5; i++) {
            if (ShrineGlow_Update(((void **)p->xc)[i]) == 0) {
                u8 t5, t6, t10;
                void *t8;
                ShrineGlow_ReleaseSprites_b(((void **)p->xc)[i]);
                t5 = p->x5;
                p->x5 = t5 - 1;
                t6 = p->x5;
                if (t6 != i) {
                    t8 = ((void **)p->xc)[i];
                    ((void **)p->xc)[i] = ((void **)p->xc)[t6];
                    t10 = p->x5;
                    ((void **)p->xc)[t10] = t8;
                }
            }
        }
    }
}

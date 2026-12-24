/* FUN_80208bdc @ 80208bdc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop f31 */
#include "match/ctx.h"
typedef struct S80208bdc {
    char p0[0x5];
    u8 x5;
    char p6[0x6];
    void *xc;
} S80208bdc;
u8 fn_80209b74(void *, f32);
void fn_802093b4(void *);
void fn_80208bdc(S80208bdc *p, f32 f1) {
    int i;
    for (i = 0; i < p->x5; i++) {
        if (fn_80209b74(((void **)p->xc)[i], f1) == 0) {
            u8 t3 = p->x5;
            u8 t6;
            void *t8;
            p->x5 = t3 - 1;
            fn_802093b4(((void **)p->xc)[i]);
            t6 = p->x5;
            if (t6 != i) {
                t8 = ((void **)p->xc)[t6];
                ((void **)p->xc)[t6] = ((void **)p->xc)[i];
                ((void **)p->xc)[i] = t8;
            }
        }
    }
}

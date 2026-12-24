/* CL_8025866c @ 8025866c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S8025866c {
    char p0[0xc8];
    void *xc8;
    char pcc[0x10];
    int xdc;
    int xe0;
    u8 xe4;
} S8025866c;
extern char *sda13_m69c0;
int fn_802638ac(char *, int, float, void *);
void fn_8025866c(S8025866c *t) {
    if (t->xdc == -1) {
        t->xdc = fn_802638ac(sda13_m69c0 + 0x124, 1, -1.0f, t->xc8);
        t->xe0 = 0;
    }
    t->xe4 = 1;
}

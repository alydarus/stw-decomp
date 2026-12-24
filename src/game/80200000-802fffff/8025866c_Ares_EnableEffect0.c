/* Ares_EnableEffect0 @ 8025866c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
int AresFires_Start(char *, int, float, void *);
void Ares_EnableEffect0(S8025866c *t) {
    if (t->xdc == -1) {
        t->xdc = AresFires_Start(sda13_m69c0 + 0x124, 1, -1.0f, t->xc8);
        t->xe0 = 0;
    }
    t->xe4 = 1;
}

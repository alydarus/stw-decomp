/* 80201118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_80201118 */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
extern "C" void *fn_8015e8dc(void *, int);
extern "C" void fn_801806ac(H *, void *);
extern "C" void fn_80180b20(H *, void *);
extern "C" void fn_80203140(void *, char *, int, void *, u8);
struct T { char p0[0x10]; int x10; char x14[0x2b4 - 0x14]; u8 x2b4; char p2[0x32c - 0x2b5]; char x32c[0x738 - 0x32c]; void *x738; H h; int x74c; };
extern "C" void fn_80201118(T *t, char *a, int b) {
    rel(&t->h);
    t->x74c = 0;
    t->x10 = 5;
    t->x738 = t->x32c;
    t->x2b4 = 8;
    rel(&t->h);
    t->x74c = 0;
    fn_801806ac(&t->h, fn_8015e8dc(a, 0x31));
    fn_80180b20(&t->h, a + 0x14);
    fn_80203140(t->x32c, a, b, t->x14, t->x2b4);
}

/* find_or_call2 @ 8008afe8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct A { char pad[0x74]; short s; unsigned char p5 : 5; unsigned char b2 : 1; unsigned char m : 1; unsigned char b0 : 1; };
extern unsigned g1, g2;
extern unsigned char fb(struct A *, int, int, int *);
extern void fc(int, int, short, int, unsigned *, unsigned *, int);
extern int fd(float, struct A *, int, int, int, short);
int fn_8008afe8(struct A *a, int b, int c, int d, short e, float x) {
    int out;
    int k;
    if (fb(a, b, c, &out)) return out;
    k = a->b2 && a->b0;
    fc(b, c, (short)e, 1, &g1, &g2, k);
    if (g1 == 0) return -1;
    return fd(x, a, b, c, d, e);
}

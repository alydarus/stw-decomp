/* find_or_call2 @ 8008afe8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct A { char pad[0x74]; short s; unsigned char p5 : 5; unsigned char b2 : 1; unsigned char m : 1; unsigned char b0 : 1; };
extern unsigned g1_80478934, g2_8047892c;
extern unsigned char fn_8008b2f8(struct A *, int, int, int *);
extern void fn_8008bcd8(int, int, short, int, unsigned *, unsigned *, int);
extern int fn_8008b0ac(float, struct A *, int, int, int, short);
int fn_8008afe8(struct A *a, int b, int c, int d, short e, float x) {
    int out;
    int k;
    if (fn_8008b2f8(a, b, c, &out)) return out;
    k = a->b2 && a->b0;
    fn_8008bcd8(b, c, (short)e, 1, &g1_80478934, &g2_8047892c, k);
    if (g1_80478934 == 0) return -1;
    return fn_8008b0ac(x, a, b, c, d, e);
}

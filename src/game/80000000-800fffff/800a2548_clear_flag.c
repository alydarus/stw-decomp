/* clear_flag @ 800a2548  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B { char pad[0x77]; unsigned char f0 : 1; unsigned char f1 : 7; };
struct S { char a[0x119]; unsigned char cnt; };
int fn_800a2548(struct S *p, signed char i) {
    struct B *e;
    int r = 0;
    e = (struct B *)((char *)p + i * 0x14);
    if (e->f0) {
        r = 1;
        if (p->cnt) p->cnt--;
    }
    e->f0 = 0;
    return r;
}

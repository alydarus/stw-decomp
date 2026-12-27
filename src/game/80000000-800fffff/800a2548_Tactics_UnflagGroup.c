/* Tactics_UnflagGroup @ 800a2548  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: clears the flag that Tactics_FlagGroup sets and takes one from the count. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/health.h"
struct B { char pad[0x77]; unsigned char f0 : 1; unsigned char f1 : 7; };
int Tactics_UnflagGroup(struct Health *p, signed char i) {
    struct B *e;
    int r = 0;
    e = (struct B *)((char *)p + i * 0x14);
    if (e->f0) {
        r = 1;
        if (p->flagged_groups) p->flagged_groups--;
    }
    e->f0 = 0;
    return r;
}

/* slot_lookup @ 80077140  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { int v; char pad[0x190]; };
struct T { int v, w; };
struct S { char a[0x244]; struct T t[0x40]; };
int fn_80077140(struct S *p, int i) {
    if (i != -1) {
        int j = p->t[i].v;
        if (j != -1) return ((struct E *)((char *)p + 0x488))[j].v;
    }
    return 0;
}

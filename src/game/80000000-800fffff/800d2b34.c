/* 800d2b34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d2b34 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { char p[0xc]; int xc; } T;
typedef struct { T *x0; unsigned short x4; unsigned short x6; } E8;
typedef struct { char p[0x14]; E8 *x14; int x18; int x1c; int x20; } O;
extern char D_80361bf8[];
extern void fn_800765fc(void *r3, int r4, int r5);
void fn_800d2b34(O *o) {
    E8 *e;
    unsigned int n; int i;
    fn_800765fc(D_80361bf8, o->x20, 0);
    o->x20 = -1;
    n = o->x18;
    e = o->x14;
    for (i = 0; i < 6; i++) {
        if (n == 16) { n = 0; e++; }
        *(int *)((char *)e->x0 + e->x6 * 16 + n++ * 16 + 0xc) = -1;
    }
}

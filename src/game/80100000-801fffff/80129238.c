/* 80129238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80129238 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct N { char p0[0x14]; float x, y, z; char p20[0x50c]; struct N *next; } N;
typedef struct S { N *head; char p4[0x1c]; } S;
typedef struct T { S *s; u32 n; } T;
typedef struct Q { char p0[0x14]; float x, y, z; char p20[0x500]; S *x520; } Q;
typedef struct F { char p0[0x128]; u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 3; } F;
typedef struct P { char p0[0x24]; Q *q; F *f; N *x2c; char p30[0x70]; S *xa0; } P;
typedef struct R { char p0[0x18]; S *x18; } R;
extern T D_803a8674[];
extern u8 fn_8012b22c(P *, N *, int, int, float);

void fn_80129238(P *p)
{
    S *s;
    S *bs;
    unsigned int i;
    N *e;
    F *f;
    float best;
    f = p->f;
    f->a4 = 1;
    f->a3 = 0;
    best = 1e30f;
    bs = 0;
    for (i = 0; D_803a8674[0].n > i; i += 1) {
        s = &D_803a8674[0].s[i];
        if (s == p->q->x520) continue;
        e = s->head;
        if (e == 0 || e == p->x2c || !fn_8012b22c(p, e, 1, 1, -1.0f)) continue;
        for (; e; e = e->next) {
            float dy, dx, dz, d;
            dy = p->q->y - e->y;
            dz = p->q->z - e->z;
            dx = p->q->x - e->x;
            d = dx * dx + dy * dy + dz * dz;
            if (d < best) {
                best = d;
                bs = s;
            }
        }
    }
    p->xa0 = bs;
    if (p->q->x520) ((R *)p->q->x520)->x18 = bs;
    p->f->a4 = 0;
}

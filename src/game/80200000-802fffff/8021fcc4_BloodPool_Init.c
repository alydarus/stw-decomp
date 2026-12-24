/* BloodPool_Init @ 8021fcc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct DD { char pad[0x18]; int x; };
extern struct DD D_80359ce0;
struct R { int a, b; };
struct R *Table_get_word(void *, int);
/* field names are address names */
struct T { char pad0[0x18]; int v18, v1c, v20; char pad24[8]; u8 v2c; char pad2d[0x43]; int v70; };

void BloodPool_Init(struct T *t, int value)
{
    struct R *r;
    t->v18 = value;
    t->v70 = 0;
    r = Table_get_word(&D_80359ce0.x, 0x34);
    t->v1c = r->a;
    t->v20 = r->b;
    t->v2c = 1;
}

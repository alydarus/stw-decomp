/* SejanusTeleportEffect_Init @ 8023c4e0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct DD { char pad[0x18]; int x; };
extern struct DD D_80359ce0;
struct R { int a, b; };
struct R *Table_get_word(void *, int);
/* field names are address names */
struct T { char pad0[0x10]; int v10; char pad14[4]; int v18, v1c; char pad20[8]; u8 v28; };

void SejanusTeleportEffect_Init(struct T *t, int value)
{
    struct R *r;
    t->v10 = value;
    r = Table_get_word(&D_80359ce0.x, 0x3b);
    t->v18 = r->a;
    t->v1c = r->b;
    t->v28 = 1;
}

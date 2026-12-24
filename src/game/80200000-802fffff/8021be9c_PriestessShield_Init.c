/* PriestessShield_Init @ 8021be9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct DD { char pad[0x18]; int x; };
extern struct DD D_80359ce0;
struct R { int a, b; };
struct R *Table_get_word(void *, int);
struct E { int a; int b; char p8[8]; u8 f10; char pad[0x5b]; };
struct T { struct E e[9]; float f3cc; char p3d0[4]; int f3d4; char p3d8[4]; float f3dc, f3e0; u8 f3e4; char p3e5[0x23]; int f408; };
void PriestessShield_Init(struct T *t, int a) {
    int i;
    struct R *r;
    t->f3d4 = a;
    t->f408 = 4;
    t->f3e0 = 0.0f;
    t->f3dc = 0.0f;
    t->f3e4 = 1;
    for (i = 0; i < 9; i++) {
        r = Table_get_word(&D_80359ce0.x, 0x33);
        t->e[i].a = r->a;
        t->e[i].b = r->b;
        t->e[i].f10 = 1;
    }
    t->f3cc = 0.0f;
}

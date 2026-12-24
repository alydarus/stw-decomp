/* SejanusShield_Init @ 8023b950  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct DD { char pad[0x18]; int x; };
extern struct DD D_80359ce0;
struct R { int a, b; };
struct R *Table_get_word(void *, int);
struct E { int a; int b; char p8[8]; u8 f10; char pad[0x5b]; };
struct T { struct E e[20]; float f870; char p874[4]; int f878; char p87c[4]; float f880, f884; u8 f888; char p889[0x23]; int f8ac; };
void SejanusShield_Init(struct T *t, int a) {
    int i;
    struct R *r;
    t->f878 = a;
    t->f8ac = 4;
    t->f884 = 0.0f;
    t->f880 = 0.0f;
    t->f888 = 1;
    for (i = 0; i < 20; i++) {
        r = Table_get_word(&D_80359ce0.x, 0x33);
        t->e[i].a = r->a;
        t->e[i].b = r->b;
        t->e[i].f10 = 1;
    }
    t->f870 = 0.0f;
}

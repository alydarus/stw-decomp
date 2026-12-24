/* HwLights_Select @ 8020c0c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct V { int a, b, c; };
extern struct V D_8033967c;
void AmbientSlots_Load(int);
void HwLights_Select(struct V *s, int b, void *unused) {
    D_8033967c.a = s->a;
    D_8033967c.b = s->b;
    D_8033967c.c = s->c;
    AmbientSlots_Load(b);
}

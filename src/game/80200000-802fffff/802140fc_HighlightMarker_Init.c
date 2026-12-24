/* HighlightMarker_Init @ 802140fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct DD { char pad[0x18]; int x; };
extern struct DD D_80359ce0;
struct R { int a, b; };
struct R *Table_get_word(void *, int);
struct E { int p0; int a; int b; char p0c[8]; u8 f14; char pad[0x3f]; };
void Init__15HighlightMarkerFi(struct E *t, int a) {
    int i;
    struct R *r;
    t->p0 = a;
    for (i = 0; i < 3; i++) {
        r = Table_get_word(&D_80359ce0.x, 0x49);
        t[i].a = r->a;
        t[i].b = r->b;
        t[i].f14 = 1;
    }
}

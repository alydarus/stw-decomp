/* 800e0304 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e0304 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct Ambient { u8 r, g, b; };
struct Lights { int light[17][64]; s8 next; };
struct LightList {
    u8 id[8];      /* numbers of the lights, filled in by 800dfcb8 */
    s8 next;
    s8 x9, xa, xb[3];
    u8 xe;
    s8 xf[4];
    Lights lights;
    Ambient ambient;
};
extern "C" void fn_800e073c(Lights *, void *, void *, void *, void *, u8 id, float, float);
/* takes the next light */
extern "C" int fn_800e0304(LightList *l, void *a, void *b, void *c, void *d, float f1, float f2) {
    u8 id = l->id[l->next];
    fn_800e073c(&l->lights, a, b, c, d, id, f1, f2);
    l->next++;
    return id;
}

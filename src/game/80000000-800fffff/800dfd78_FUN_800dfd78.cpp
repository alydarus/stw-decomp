/* 800dfd78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800dfd78 */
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
extern "C" void fn_800e0438(Lights *);
extern "C" void fn_800e1744(Ambient *);
extern "C" void fn_800dfd78(LightList *l) {
    fn_800e1744(&l->ambient);
    fn_800e0438(&l->lights);
    l->next = 0;
    l->xe = 0;
}

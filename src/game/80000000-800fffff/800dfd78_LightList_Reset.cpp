/* 800dfd78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LightList_Reset */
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
extern "C" void Lights_Reset(Lights *);
extern "C" void LightList_SetBlingColour(Ambient *);
extern "C" void LightList_Reset(LightList *l) {
    LightList_SetBlingColour(&l->ambient);
    Lights_Reset(&l->lights);
    l->next = 0;
    l->xe = 0;
}

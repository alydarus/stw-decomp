/* 80055820 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80055820 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Bars { f32 x0, x4, x8, xc, x10, x14; };
struct Progress {
    char p0[8];
    Bars bars;
};
struct Character {
    char p0[0xbc];
    Progress *progress;
};
/* copies six values out of the player's progress; caller 80045b0c */
extern "C" void fn_80055820(Character *c, Bars *out) {
    Progress *p = c->progress;
    out->x0 = p->bars.x0;
    out->x4 = p->bars.x4;
    out->x8 = p->bars.x8;
    out->xc = p->bars.xc;
    out->x10 = p->bars.x10;
    out->x14 = p->bars.x14;
}

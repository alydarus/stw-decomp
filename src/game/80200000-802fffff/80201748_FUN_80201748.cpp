/* 80201748 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80201748 */
//CPP
#include "match/ctx.h"

#include "match/plasma.h"
struct Character;
extern "C" void fn_802034b4(Pattern_338 *, Bolt *);
extern "C" void fn_80201748(Plasma *p) {
    p->StopSound();
    p->kind = 6;
    p->pattern = &p->pattern6;
    fn_802034b4(&p->pattern6, p->bolt);
    p->count = 8;
}

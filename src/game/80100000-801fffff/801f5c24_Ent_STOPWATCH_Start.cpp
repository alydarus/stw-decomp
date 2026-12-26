/* 801f5c24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_STOPWATCH_Start */
//CPP
#include "match/ctx.h"

typedef float f32;
struct StopWatch { char p0[0x20]; f32 length, left; };
extern "C" void Entity_set_enabled(StopWatch *, int on);    /* switches an entity on or off */
/* vtable 0x803320C8, slot +0x10 */
extern "C" void Start__13Ent_STOPWATCHFv(StopWatch *w) {
    w->left = w->length;
    Entity_set_enabled(w, 0);
}

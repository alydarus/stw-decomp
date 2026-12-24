/* 80200dbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Plasma_Update */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct V { virtual u8 f(void *, u8); };
extern "C" void FxHandle_update(H *, void *);
/* Plasma effect (fields named as in include/match/plasma.h; target: the object whose +0x14 position the sound follows, 80200dbc) */
struct T { char p0[0x10]; int kind; char bolt[0x2b4 - 0x14]; u8 count; char p2[0x738 - 0x2b5]; V *pattern; H sound; struct Target { char p0[0x14]; float pos[4]; } *target; };
extern "C" void Plasma_Update(T *t) {
    if (t->kind != 9) {
        if ((t->kind == 7 || t->kind == 5) && t->sound.def && t->target) FxHandle_update(&t->sound, t->target->pos);
        if (t->pattern->f(t->bolt, t->count)) {
            t->kind = 9;
            t->pattern = 0;
            rel(&t->sound);
            t->target = 0;
        }
    }
}

/* 80201118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_80201118 */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
extern "C" void *fn_8015e8dc(void *, int);
extern "C" void fn_801806ac(H *, void *);
extern "C" void FxHandle_play(H *, void *);
extern "C" void fn_80203140(void *, char *, int, void *, u8);
/* Plasma effect (fields named as in include/match/plasma.h; target: the object whose +0x14 position the sound follows, 80200dbc) */
struct T { char p0[0x10]; int kind; char bolt[0x2b4 - 0x14]; u8 count; char p2[0x32c - 0x2b5]; char pattern5[0x738 - 0x32c]; void *pattern; H sound; int target; };
extern "C" void fn_80201118(T *t, char *a, int b) {
    rel(&t->sound);
    t->target = 0;
    t->kind = 5;
    t->pattern = t->pattern5;
    t->count = 8;
    rel(&t->sound);
    t->target = 0;
    fn_801806ac(&t->sound, fn_8015e8dc(a, 0x31));
    FxHandle_play(&t->sound, a + 0x14);
    fn_80203140(t->pattern5, a, b, t->bolt, t->count);
}

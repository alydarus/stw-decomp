/* 801be0c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801be0c4 */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
extern "C" void fn_8015e46c(void *, int, int);
struct E { void *a; int b; float c, d, e; int x14; u16 x18; u8 x1a; int x1c; H h; };
struct T { E e[170]; s8 cnt; };
struct Tm { float now; int pad[3]; };
extern Tm D_80360434;
static const float kS = 0.33333f;
extern "C" void fn_801be0c4(T *t, void *key) {
    static float s = kS;
    for (int i = 0; i < t->cnt; i++) {
        E *e = &t->e[i];
        if (e->x1c == 0 && e->a == key) {
            e->d = s + D_80360434.now;
            e->x18 = 0;
            { H *h = &e->h; if (h->obj) fn_8018109c(h); }
            fn_8015e46c(e->a, 0x1f, -1);
            return;
        }
    }
}

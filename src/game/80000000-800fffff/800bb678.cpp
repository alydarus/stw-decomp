/* 800bb678 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bb678 */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} V3 &operator*=(float k) { x *= k; y *= k; z *= k; return *this; } };
struct O { char p[4]; u16 h4; u16 h6; char p8[4]; void **tab; char x10[4]; };
extern "C" int sda_m6630;
extern "C" float sda_m7e94;
extern "C" char D_8038d03c[];
extern "C" float fn_80206100(void *);
extern "C" void fn_800bc058(void *, const void *, V3 *, void *, void *);
static inline float rnd() { return fn_80206100(&sda_m6630); }
extern "C" void fn_800bb678(O *o, const void *a0) {
    V3 v(rnd(), rnd(), rnd());
    v *= sda_m7e94;
    if (o->h6 < o->h4) {
        fn_800bc058(o->tab[o->h6], a0, &v, D_8038d03c, o->x10);
        o->h6++;
    }
}

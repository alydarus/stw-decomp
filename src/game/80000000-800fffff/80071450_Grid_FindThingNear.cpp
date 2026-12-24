/* 80071450 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_FindThingNear */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned int u32;
struct X { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual u32 f(); };
extern "C" X *GridElement_find_thing_near(void *, const float *, float);
extern "C" X *Grid_FindThingNear(char *m, const float *p, u32 lim, float f) {
    float h = 320.0f;
    unsigned x = (int)(h + p[0]);
    unsigned z = (int)(h + p[2]);
    X *r = GridElement_find_thing_near(m + (x >> 4) * 0x2a80 + (z >> 4) * 0x110, p, f);
    if (r != 0 && r->f() <= lim) return r;
    return 0;
}

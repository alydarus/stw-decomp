/* fn_8028f3f0 @ 8028f3f0  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 8008393c (src/game/80000000-800fffff/8008393c.cpp), in the earlier public revision e42a817. */
//CPP
#include "match/ctx.h"

typedef struct { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } F800abb38;
typedef struct { u8 pad0[0xb4]; int xb4; f32 xb8; f32 xbc; f32 xc0; f32 xc4; int xc8; int xcc; F800abb38 xd0; } N800abb38;
struct O8028f3f0 { u8 pad0[0xe0]; N800abb38 xe0; u8 pad1b4[0x5f4 - 0x1b4]; int x5f4; };
typedef struct { int x0; int x4; } T8028f3f0;
#include "include/s_80358f58.h"
extern "C" S_80358f58 D_80358f58;
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(N800abb38 *, N800abb38 *);
extern "C" void fn_8028f4f8(T8028f3f0 *, int);
extern "C" void fn_8028f3f0(T8028f3f0 *t) {
    if (t->x4 != 6) {
        O8028f3f0 *o = D_80358f58.x8;
        if (t->x4 != o->x5f4) {
            if (o->xe0.xd0.a0) fn_8007b3ec(&o->xe0);
            o->xe0.xcc = 0;
            o->xe0.xb8 = 0.0f;
            o->xe0.xbc = 1.0f;
            o->xe0.xb4 = (int)(o->xe0.xb8 / 0.05f);
            o->xe0.xd0.a0 = 1;
            o->xe0.xc0 = o->xe0.xb8;
            o->xe0.xc8 = o->xe0.xb4 + 2;
            o->xe0.xc4 = (f32)(0.05f * o->xe0.xc8) - o->xe0.xc0;
            fn_800abb38(&o->xe0, &o->xe0);
            fn_8028f4f8(t, t->x4);
        }
    }
    t->x4 = 6;
}

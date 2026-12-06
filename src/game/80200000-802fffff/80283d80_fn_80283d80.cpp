/* fn_80283d80 @ 80283d80  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 8015390c (src/game/80100000-801fffff/8015390c_near_anim_start_8015390c.c), in the earlier public revision e42a817. */
//CPP
#include "match/ctx.h"

typedef struct { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } F800abb38;
typedef struct { u8 pad0[0xb4]; int xb4; f32 xb8; f32 xbc; f32 xc0; f32 xc4; int xc8; int xcc; F800abb38 xd0; } N800abb38;
typedef struct { u8 pad0[0xe0]; N800abb38 xe0; } O80283d80;
typedef struct { unsigned short a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:4; unsigned short pad2[1]; O80283d80 *x4; } T80283d80;
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(N800abb38 *, N800abb38 *);
extern "C" void fn_80283d80(T80283d80 *t) {
    O80283d80 *o = t->x4;
    switch (o->xe0.xcc) {
    case 0x66:
        if (o->xe0.xd0.a0) fn_8007b3ec(&o->xe0);
        o->xe0.xcc = 0x1a;
        o->xe0.xb8 = 0.0f;
        o->xe0.xbc = 1.0f;
        o->xe0.xb4 = (int)(o->xe0.xb8 / 0.05f);
        o->xe0.xd0.a0 = 1;
        o->xe0.xc0 = o->xe0.xb8;
        o->xe0.xc8 = o->xe0.xb4 + 2;
        o->xe0.xc4 = (f32)(0.05f * o->xe0.xc8) - o->xe0.xc0;
        fn_800abb38(&o->xe0, &o->xe0);
        t->a2 = 1;
        t->a1 = 1;
        t->a6 = 8;
        break;
    }
}

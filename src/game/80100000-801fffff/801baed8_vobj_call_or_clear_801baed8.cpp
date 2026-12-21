/* vobj_call_or_clear_801baed8 @ 801baed8  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bad00 calls 801baed8 on the part built by 801bbbdc. See 801bb320 for the
 * SpritePool and Emitter layout (used +8, list +0x18, virtual table +0x2c). */
//CPP
#include "match/ctx.h"

struct Projectile;
struct Sprite;
struct SpritePool {
    u32 count;
    int kind;
    int used;
    Sprite *sprites;
};
struct B : SpritePool {
    char p10[8];
    Projectile *list;
    char p1c[0x2c - 0x1c];
};
struct Emitter : B {
    virtual void v0();
};

extern "C" void fn_801b67ec(Emitter *);

extern "C" void fn_801baed8(Emitter *emitter)
{
    if (emitter->list) {
        emitter->v0();
        fn_801b67ec(emitter);
        return;
    }
    emitter->used = 0;
}

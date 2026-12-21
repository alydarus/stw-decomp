/* vobj_call_or_clear3_801bb03c @ 801bb03c  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bad00 calls 801bb03c on the part built by 801bb320. See 801bb320 for the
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

struct Set9c8 {
    SpritePool pool;
    Emitter emitter;
};

extern "C" void fn_801b56f8(Set9c8 *);

extern "C" void fn_801bb03c(Set9c8 *part)
{
    if (part->emitter.list) {
        part->emitter.v0();
        fn_801b56f8(part);
        return;
    }
    part->emitter.used = 0;
}

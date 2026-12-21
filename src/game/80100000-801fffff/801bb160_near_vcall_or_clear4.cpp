/* near_vcall_or_clear4 @ 801bb160  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bad00 calls 801bb160 on the part built by 801bc860. See 801bb320 for the
 * SpritePool and Emitter layout (used +8, list +0x18, virtual table +0x2c).
 * 801b75b4 writes the ten Trail slots read by 801badd0. 801bcaf0 allocates the extra SpritePool. */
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

struct Mtx44 { float m[4][4]; };
struct Body;
struct Trail : SpritePool {
    u32 next;
    Mtx44 mtx[10];
    Mtx44 *src[10];
    Body *owner[10];
};

struct Part_801bc860 {
    SpritePool pools[2];
    Emitter emitter;
    char p50[4];
    SpritePool *pool;
    char p58[0x6c - 0x58];
    Trail trail;
};

extern "C" void fn_801b2d58(Part_801bc860 *);
extern "C" void fn_801badd0(Trail *);

extern "C" void fn_801bb160(Part_801bc860 *part)
{
    if (part->emitter.list) {
        part->emitter.v0();
        fn_801b2d58(part);
    } else {
        part->emitter.used = 0;
        part->pool->used = 0;
    }
    fn_801badd0(&part->trail);
}

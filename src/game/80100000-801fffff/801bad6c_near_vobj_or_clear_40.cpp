/* near_vobj_or_clear_40 @ 801bad6c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bad00 calls 801bad6c on the part built by 801bb8e8. See 801bb320 for the
 * SpritePool and Emitter layout (used +8, list +0x18, virtual table +0x2c).
 * 801b75b4 writes the ten Trail slots read by 801badd0. */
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

struct Part_801bb8e8 {
    SpritePool pool;
    Emitter emitter;
    Trail trail;
};

extern "C" void fn_801b6da8(Part_801bb8e8 *);
extern "C" void fn_801badd0(Trail *);

extern "C" void fn_801bad6c(Part_801bb8e8 *part)
{
    if (part->emitter.list) {
        part->emitter.v0();
        fn_801b6da8(part);
    } else {
        part->emitter.used = 0;
    }
    fn_801badd0(&part->trail);
}

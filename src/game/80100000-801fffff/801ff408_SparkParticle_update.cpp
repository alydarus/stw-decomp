/* 801ff408 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SparkParticle_update */
//CPP
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

// Moves one particle of a trail: position += velocity * dt, then a downward pull (weight) and drag on the velocity; the alpha follows the
// ground speed. Gives the particle back and returns 0 when the alpha has reached zero. Types as in 801ff21c (which
// releases all 32 trails with the same Release()); names are descriptive guesses.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Part { f32 x, y, z; u32 state; };
struct Colour { u8 r, g, b, a; };
struct Data { Part part[20]; Colour colour[20]; };
struct Block {
    Data *data;
    u16 x4;
    u16 slot;
    Part &Own() { return data->part[slot]; }
    void Free() { Own().state = 0xffffffff; }
};
struct Pool { char p[0xc]; char xc[4]; };
extern "C" void PageTable_RemoveUse(void *list, Block *);
extern "C" f32 sda_m7528;    // time of one frame: 1 / frames per second (Video_SetFrameRate stores it at 0x80073010)

struct Trail {
    f32 vx, vy, vz;
    SpriteRef handle;
    Block *Get() const { return SPRITE_REF_GET(Block, handle); }
    bool Held() const { return SPRITE_REF_IS_USED(handle) != 0; }
    void Release(Pool *pool) {
        if (Held()) {
            Get()->Free();
            SPRITE_REF_CLEAR_USED(handle);
            PageTable_RemoveUse(pool->xc, Get());
        }
    }
};
static inline void Move(Part &p, f32 x, f32 y, f32 z) { p.x += x; p.y += y; p.z += z; }
static inline int Round(f32 v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }

extern "C" u8 SparkParticle_update(Trail *o, f32 scale, f32 drag, f32 weight, Pool *pool, f32 dt, f32 now) {
    if (o->Held()) {
        Block *b = o->Get();
        Move(b->Own(), o->vx * dt, o->vy * dt, o->vz * dt);
        f32 x = o->vx;
        f32 y = o->vy;
        f32 z = o->vz;
        y -= weight * sda_m7528;
        x *= drag;
        y *= drag;
        z *= drag;
        f32 speedSq = x * x + z * z;
        u8 alpha;
        if (speedSq / scale < 0.1f) alpha = Round(128.0f * (speedSq / (0.1f * scale)));
        else alpha = 0x80;
        if (alpha) {
            b->data->colour[b->slot].a = alpha;
            o->vx = x;
            o->vy = y;
            o->vz = z;
        } else {
            o->Release(pool);
            return 0;
        }
    }
    return 1;
}

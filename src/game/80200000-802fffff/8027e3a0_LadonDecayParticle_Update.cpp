/* LadonDecayParticle_Update @ 8027e3a0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   AI-generated. Steps one particle whose handle is live (bit 0x40000000 of +0x18): position += velocity * dt in
   its buffer slot; with spin, the angle advances (wrapping above 255) and is rounded into the slot's byte at
   +0x180, the velocity is damped in x/z by 0.9 and pulled down by 9.82 * g; when the life runs out the slot word
   is set to 0xffffffff and the handle is returned to the pool through PageTable_RemoveUse (8019a768).
   - Buffer types as in the matched particle functions (slots of 16 bytes with the word at +0xc, bytes at +0x180).
   - New velocity = v - V3(0, 9.82 * g, 0) built by value: the DOL puts each result in a register of the subtracted
     vector (x into g's, y into the product's, z into the 0.0's); subtracting in place keeps them in v's registers.
   - The handle keeps the entry address with flag 0x40000000 (rlwinm ..,0,2,0 clears it before each use).
   Constants checked in the DOL: 255.0f r2-0x2c70, 0.0f r2-0x2c90, 0.5f r2-0x2c80, 0.9f r2-0x2c6c, 9.82f r2-0x2c68;
   g is the sdata float at r13-0x7524. */
/* GC 8027e3a0 wraps the particle angle by 255, rounds it and stores the result in the
   indexed byte at buffer +0x180. 8027b080 confirms the array follows the 16 colours. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
    V3 operator-(const V3 &v) const { return V3(x - v.x, y - v.y, z - v.z); }
    V3 &operator+=(const V3 &v)
    {
        x += v.x;
        y += v.y;
        z += v.z;
        return *this;
    }
};

struct Slot {
    V3 p;
    u32 w;
};

struct Buffer {
    Slot slot[16];
    int x100[16];
    u8 x140[16][4];
    u8 angle[16];
};

struct Entry {
    Buffer *buf;
    u16 x4;
    u16 idx;
};

struct Particle {
    int life;
    f32 spin;
    f32 ang;
    V3 vel;
    SpriteRef handle;
};

struct System {
    u8 x0[0xc];
    char bank[0x10];
};

extern "C" {
extern f32 sda_m7524;
void PageTable_RemoveUse(char *bank, Entry *e);
}

static inline Entry *entry_of(SpriteRef h) { return SPRITE_REF_GET(Entry, h); }

extern "C" int LadonDecayParticle_Update(Particle *p, u8 spin, System *s, f32 dt)
{
    if (SPRITE_REF_IS_USED(p->handle)) {
        Entry *e = entry_of(p->handle);
        e->buf->slot[e->idx].p += p->vel * dt;
        if (spin) {
            f32 n = p->ang + p->spin;
            p->ang = n;
            if (n > 255.0f)
                p->ang -= 255.0f;
            f32 a = p->ang;
            e->buf->angle[e->idx] = a >= 0.0f ? (int)(0.5f + a) : (int)(a - 0.5f);
            V3 v = p->vel;
            v.x *= 0.9f;
            v.z *= 0.9f;
            p->vel = v - V3(0.0f, 9.82f * sda_m7524, 0.0f);
            if (--p->life <= 0 && (SPRITE_REF_IS_USED(p->handle))) {
                Entry *f = entry_of(p->handle);
                Slot *q = &f->buf->slot[f->idx];
                if (q->w != 0xffffffff) {
                    q->w = 0xffffffff;
                    PageTable_RemoveUse(s->bank, f);
                }
                SPRITE_REF_CLEAR_USED(p->handle);
            }
        }
    }
    return 0;
}

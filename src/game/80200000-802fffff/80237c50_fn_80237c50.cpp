/* fn_80237c50 @ 80237c50  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Rotates the owner's direction in XZ and adds a step to out during the current clip's
   time window. GC 0x8003b870 and the loop at 0x8003b894 clear 0x184 clip pointers from +0x0c.
   GC 0x80237cdc and Xbox 0x7a462 compute the rate from the amount and window duration before
   multiplying by the frame interval. Xbox 0x7a447 calls the four-component vector assignment.
   The interval comes from clock +4. The SDK sqrtf supplies the double-precision refinement. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

/* Direction vector: the four-component copy and the in-place scale/add the Xbox build calls out of line. */
struct V4 {
    f32 x, y, z, w;

    V4() {}
    V4(const V4 &src) : x(src.x), y(src.y), z(src.z), w(src.w) {}
    V4 &operator=(const V4 &src) { x = src.x; y = src.y; z = src.z; w = src.w; return *this; }
    void operator+=(const V4 &add) { x += add.x; y += add.y; z += add.z; }
    void operator*=(f32 s) { x *= s; y *= s; z *= s; }
    f32 len() const { return sqrtf(x * x + y * y + z * z); }
};

struct Entry {
    u8 pad0[0x34];
    f32 start;
    f32 end;
};

struct Table {
    u8 pad0[0xc];
    Entry *clips[0x184];
};

struct Owner {
    u8 pad0[0x188];
    Table *clips;
    u8 pad18c[0x198 - 0x18c];
    f32 time;
    u8 pad19c[0x1ac - 0x19c];
    int anim;   /* animation id (CONTRIBUTING.md, animation id ruling) */
};

struct Strafe {
    u8 pad0[0xb8];
    V4 dir;
    u8 padc8[0xe0 - 0xc8];
    f32 amount;
};

struct Ctl {
    u8 pad0[4];
    Owner *owner;
    u8 pad8[0x10 - 8];
    Strafe *strafe;
};

struct Clock {
    f32 x0;
    f32 dt;
    f32 x8;
};

extern "C" Clock D_80360434;

static inline bool near_zero(f32 x)
{
    return x <= 0.01f && -0.01f <= x;
}

extern "C" void fn_80237c50(Ctl *c, V4 *out)
{
    Owner *ow = c->owner;
    Entry *e = ow->clips->clips[ow->anim];
    f32 start = e->start;
    f32 end = e->end;
    if (ow->time < start || ow->time > end)
        return;
    Strafe *s = c->strafe;
    f32 amount = s->amount;
    if (near_zero(amount))
        return;
    V4 v;
    v = s->dir;
    f32 rate = amount / (end - start);
    f32 step = rate * D_80360434.dt;
    f32 x = v.x;
    v.x = -v.z;
    v.z = x;
    v *= step / v.len();
    *out += v;
}

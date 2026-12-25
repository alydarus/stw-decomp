/* Ent_CHEST_OnAdded @ 80229938  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra) */
/* Xbox pair 0x11bb30: if the state is 4 (GC: the out-of-line test 80229acc, xb0 == 4), store the result of
 * 0x15fcc0 (= 8021d4f4) on the manager +0x210 with pos + V4(0, 1, 0), 0xc, -1, 0 and a zero V4. The Xbox builds the
 * sum (0x1ad720) before it loads the manager and the zero vector, and 0x11d8d0..0x11d936 repeats the same call, so
 * the call is an inline helper that takes the sum by reference (GC: sum at sp+0x18 stored before the zero vector).
 * Both vectors are passed by address (Xbox 0x11bb7e/0x11bb85); 8021d4f4 returns s32 (stored at +0x94).
 * GC 80228f84, 80229950 and 802299e0 test the low byte of the predicate; 80229ad8 returns exactly 0 or 1.
 * ORIGINAL READS UNSET VALUE: 8022998c..a8 sets xyz only; 8021d5ac/cc read both w values (sp+0x14 and sp+0x24). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
};

struct O_80229938 {
    u8 pad0[0x24];
    V4 pos;
    u8 pad34[0x94 - 0x34];
    s32 sparks;
    u8 pad98[0xb0 - 0x98];
    int kind;
};

extern "C" {
extern char *sda_m69c0;
u8 Ent_CHEST_IsTrapped(O_80229938 *o);
s32 WorldSparks_Start(char *o, const V4 &p, int a, int b, void *c, const V4 &v);
}

static inline s32 call_8021d4f4(const V4 &p, int n, int b)
{
    return WorldSparks_Start(sda_m69c0 + 0x1f8, p, n, b, 0, V4(0.0f, 0.0f, 0.0f));
}

extern "C" void OnAdded__9Ent_CHESTFv(O_80229938 *o)
{
    if (Ent_CHEST_IsTrapped(o)) {
        o->sparks = call_8021d4f4(o->pos + V4(0.0f, 1.0f, 0.0f), 0xc, -1);
    }
}

/* ImpactParticle_ApplyGravityAndDrag @ 8019f01c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * Xbox pair 0x3c7f0 (called from 0x3e0b7, pair of the GC caller 8019ee54 at 0x8019ef44): copies the 16-byte vector at
 * +4 (Xbox +0x10, four dword moves), lowers y by table[byte +0] * the sda float (Xbox 0x3c81f..0x3c837), scales it
 * with V3::operator*= (0x1ad2e0, x/y/z only) by the vector's own fourth word (Xbox [ecx+0x1c]) and writes back x/y/z.
 * The copy constructor copies the four floats one by one: GC 8019f038/3c/44 and 8019f028 load x/w/z and y; 8019f054..5c write only xyz.
 * Xbox 0x3c7ff..0x3c830 copies all four words, then 0x3c834 separately reads the scale. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct V3_8019f01c {
    f32 x, y, z, w;
    V3_8019f01c(const V3_8019f01c &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    V3_8019f01c &operator=(const V3_8019f01c &v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    V3_8019f01c &operator*=(f32 k)
    {
        x *= k;
        y *= k;
        z *= k;
        return *this;
    }
};
struct O_8019f01c {
    u8 x0;
    char p1[3];
    V3_8019f01c x4;
};

extern "C" const f32 D_803007c8[7] = { 19.82f, 19.82f, 19.82f, 2.0f, 19.82f, 19.82f, 19.82f };
extern "C" f32 sda_m7528;

extern "C" void ImpactParticle_ApplyGravityAndDrag(O_8019f01c *o)
{
    V3_8019f01c v = o->x4;
    v.y -= D_803007c8[o->x0] * sda_m7528;
    v *= o->x4.w;
    o->x4 = v;
}

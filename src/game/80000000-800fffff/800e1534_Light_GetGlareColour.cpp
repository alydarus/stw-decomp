/* Light_GetGlareColour @ 800e1534  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, from a Gemini 4 Neon draft)
 * Xbox pair 0x57ac0: light colour seen from the view point. Scale 2.0, or 3.0 when the mode (+0xfc, Xbox +0x134) is 2;
 * d = light position (+0xa8, Xbox +0xe0) - the position held by 0x350420 on Xbox (getter 0x1a58f0, here D_803849c8 +0x1c);
 * attenuation = power (+0xd0, Xbox +0x108) / d.mag2() (Xbox 0x1ad530), d scaled by 1/sqrt in place (Xbox 0x57b34..),
 * cone factor 1 - 6 * (1 - dir.dot(d)) clamped at 0 (Xbox getter 0x1a5940, dot 0x1ad4d0); the RGB bytes at +0xe0 are
 * scaled into out. sqrtf is the MSL_C cmath inline (its __float_nan constant, as in 8014bad4). */
/* GC 800e16e4..f0, 800e1708..14 and 800e172c..38 convert to a signed word then store its low byte.
 * Xbox 0x57ba8..0x57be3 also stores the low byte of each integer result. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct RGB8 {
    u8 r, g, b;
};

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c)
    {
        x = a;
        y = b;
        z = c;
    }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 mag2() const { return x * x + y * y + z * z; }
    f32 dot(const V4 &o) const { return x * o.x + y * o.y + z * o.z; }
};

struct Light_800e1534 {
    u8 p0[0xa8];
    V4 pos;
    u8 pb8[0xd0 - 0xb8];
    f32 power;
    u8 pd4[0xe0 - 0xd4];
    RGB8 colour;
    u8 pe3[0xfc - 0xe3];
    int mode;
};

struct G_803849c8 {
    u8 p0[0x1c];
    V4 x1c;
    u8 p2c[0x74 - 0x2c];
    V4 x74;
    const V4 &pos() const { return x1c; }
    const V4 &dir() const { return x74; }
};

extern G_803849c8 D_803849c8;

extern "C" void Light_GetGlareColour(Light_800e1534 *l, RGB8 *out)
{
    f32 scale = 2.0f;
    if (l->mode == 2) {
        scale = 3.0f;
    }
    V4 d = l->pos - D_803849c8.pos();
    f32 m2 = d.mag2();
    f32 k = l->power / m2;
    f32 inv = 1.0f / sqrtf(m2);
    d.x *= inv;
    d.y *= inv;
    d.z *= inv;
    f32 cone = 1.0f - 6.0f * (1.0f - D_803849c8.dir().dot(d));
    if (cone < 0.0f) {
        cone = 0.0f;
    }
    k *= cone;
    k *= scale;
    out->r = static_cast<s32>(l->colour.r * k);
    out->g = static_cast<s32>(l->colour.g * k);
    out->b = static_cast<s32>(l->colour.b * k);
}

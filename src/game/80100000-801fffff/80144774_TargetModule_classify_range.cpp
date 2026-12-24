/* TargetModule_classify_range @ 80144774  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5)
 * Written from the Xbox pair 0xb0100 (fields +0x2c/+0x24/+0x54/+0x64/+0x74/+0xb4 are Xbox +0x2c/+0x24/+0x60/+0x70/
 * +0x80/+0xc0): returns 2 without the +0x2c pointer; picks squared range factors by +0xb4 < 4.0; d = x64 - pos of
 * +0x24 (Xbox V4::operator- 0x1ad760), XZ length squared (Xbox 0x1ad550 reads x and z only); 1 when inside the near
 * range, 2 when too steep, 2 when bit 0x04 of +0x74 is clear and (x54 - pos) points away in XZ, 4/2 by bit 0x01 when
 * outside the far range, else 4/8 by |d.y| (fabsf_ptr as in its own source; Xbox inlines fabs at 0xb0240).
 * The far factor is 1.4f * 1.4f: the sda2 constant at 8047c404 is that product (one ulp below the literal 1.96f).
 * Unset read: d.w is the unset w lane of the operator- result, stored at 801447f8 from f7, which nothing sets. */
/* ORIGINAL READS UNSET VALUE: f7 at 801447f8: nothing in the function sets it before the read (a fourth component left out). */
/* The sole direct caller loads r3 at 80144530. At 801447f8 w receives incoming f7 with no preceding definition. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/gc_types.h"

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c)
    {
        x = a;
        y = b;
        z = c;
    }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 magXZ2() const { return x * x + z * z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"

struct Bits74 {
    u8 : 5;
    u8 b2 : 1;
    u8 : 1;
    u8 b0 : 1;
};


struct T_80144774 {
    u8 pad0[0x24];
    Character *owner;
    u8 pad28[0x2c - 0x28];
    void *target;
    u8 pad30[0x54 - 0x30];
    V4 target_pos;
    V4 goal_pos;
    Bits74 flags74;
    u8 pad75[0xb4 - 0x75];
    f32 attack_range_sq;
};

extern "C" f32 fabsf_ptr(f32 *arg0);

extern "C" int TargetModule_classify_range(T_80144774 *o)
{
    f32 near_k;
    f32 far_k;

    if (o->target == 0) {
        return 2;
    }
    if (o->attack_range_sq < 4.0f) {
        near_k = 0.36f;
        far_k = 1.4f * 1.4f;
    } else {
        near_k = 0.5625f;
        far_k = 1.5625f;
    }
    V4 d = o->goal_pos - o->owner->pos;
    f32 dist2 = d.magXZ2();
    if (dist2 < o->attack_range_sq * near_k) {
        return 1;
    }
    if (d.y * d.y > 0.33333f * dist2) {
        return 2;
    }
    if (!o->flags74.b2) {
        V4 e = o->target_pos - o->owner->pos;
        if (e.x * d.x + e.z * d.z < 0.0f) {
            return 2;
        }
    }
    if (dist2 > o->attack_range_sq * far_k) {
        return o->flags74.b0 ? 4 : 2;
    }
    return fabsf_ptr(&d.y) < 1.5f ? 4 : 8;
}

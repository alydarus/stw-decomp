/* FUN_800b07f4 @ 800b07f4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Xbox pair 0x85d30: owner at +4 (Xbox +8); needs owner+0x580 set and a target behind owner+0x570 whose byte +0x236
 * has bit 0x20 (Xbox +0x20e bit 0x04, same field index); compares (owner->pos - target->pos).mag2() (Xbox
 * V4::operator- 0x1ad760, mag2 0x1ad530) with ((r0 + r1) * 0.15f)^2 of the two +0x5a0 floats; on contact calls the
 * Health method 800a1a74 on owner+0x310 (Xbox +0x3a0, call 0xa1550 with 1 and 2.0f) when +0x28 is already set, then
 * sets +0x28. Returns 0 (Xbox xor al, al). 800a1a74 is declared as in data/signatures_800.csv. */
/* GC 800a1aac reads Health+0x64 with an additional 8-entry index. Health+0x13c is written at 8009f3a0 and the next subobject starts at Character+0x450 at 8003fb64. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/gc_types.h"
#include "include/health_generated.h"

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
};

struct Flags236 {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
};

struct Health_800b07f4 {
    Health prefix;
    u8 p44[0x140 - sizeof(Health)];
};

struct Char_800b07f4 {
    u8 pad0[0x14];
    V4 pos;
    u8 pad24[0x236 - 0x24];
    Flags236 x236;
    u8 pad237[0x310 - 0x237];
    Health_800b07f4 health;
    u8 pad450[0x570 - 0x450];
    Char_800b07f4 **x570;
    u8 pad574[0x580 - 0x574];
    int x580;
    u8 pad584[0x5a0 - 0x584];
    f32 x5a0;
    u8 p5a4[0xea0 - 0x5a4];
};

struct Act_800b07f4 {
    u8 pad0[4];
    Char_800b07f4 *owner;
    u8 pad8[0x28 - 8];
    u8 x28;
};

extern "C" void fn_800a1a74(Health_800b07f4 *h, u8 on, f32 f);

extern "C" u8 FUN_800b07f4(Act_800b07f4 *a)
{
    Char_800b07f4 *owner = a->owner;

    if (owner->x580 != 0) {
        Char_800b07f4 *target = *owner->x570;
        if (target != 0 && target->x236.b5) {
            V4 d = owner->pos - target->pos;
            f32 r = (owner->x5a0 + target->x5a0) * 0.15f;
            if (r * r > d.mag2()) {
                if (a->x28) {
                    fn_800a1a74(&owner->health, 1, 2.0f);
                }
                a->x28 = 1;
            }
        }
    }
    return 0;
}

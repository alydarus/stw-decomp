/* Activity_ImpactInAir_KeepAttackersBack @ 800b07f4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Xbox pair 0x85d30: owner at +4 (Xbox +8); needs owner+0x580 set and a target behind owner+0x570 whose byte +0x236
 * has bit 0x20 (Xbox +0x20e bit 0x04, same field index); compares (owner->pos - target->pos).mag2() (Xbox
 * V4::operator- 0x1ad760, mag2 0x1ad530) with ((r0 + r1) * 0.15f)^2 of the two +0x5a0 floats; on contact calls the
 * Health method 800a1a74 on owner+0x310 (Xbox +0x3a0, call 0xa1550 with 1 and 2.0f) when +0x28 is already set, then
 * sets +0x28. Returns 0 (Xbox xor al, al). 800a1a74 is declared as in data/signatures_800.csv. */
/* GC 800a1aac reads Health+0x64 with an additional 8-entry index. Health+0x13c is written at 8009f3a0 and the next subobject starts at Character+0x450 at 8003fb64. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/gc_types.h"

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
#define SHARED_OWN_V4
#include "include/shared/character.h"
#define SHARED_OWN_V4

struct Flags236 {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
};



struct Act_800b07f4 {
    ActivityData activity; char p10[0x28 - 0x10];
    u8 touched_before;
};

extern "C" void Tactics_KeepAttackersBack(Health *h, u8 on, f32 f);

extern "C" u8 Activity_ImpactInAir_KeepAttackersBack(Act_800b07f4 *a)
{
    Character *owner = a->activity.owner;

    if (owner->nearby_count != 0) {
        Character *target = *owner->nearby.items;
        if (target != 0 && target->flags236.b2) {
            V4 d = owner->pos - target->pos;
            f32 r = (owner->hit_radius + target->hit_radius) * 0.15f;
            if (r * r > d.mag2()) {
                if (a->touched_before) {
                    Tactics_KeepAttackersBack(&owner->health, 1, 2.0f);
                }
                a->touched_before = 1;
            }
        }
    }
    return 0;
}

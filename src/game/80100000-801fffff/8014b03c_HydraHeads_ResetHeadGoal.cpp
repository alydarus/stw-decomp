/* HydraHeads_ResetHeadGoal @ 8014b03c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra) */
/* Xbox 1ad6f4..714 copies four components to this and returns a second copy by value. */
/* Resets slot i (signed byte: 801494c4 sign-extends +0x20c; 8014953c passes literal 7) of three parallel tables of eight:
 * V4 at +0xcc, floats at +0x1cc and +0x1ec. Slots below 7 take the global V4 at 803a8a1c and two small-data floats;
 * the last one takes the V4 at +0x1bc and 2.0 / 100.0. The V4 copies are float by float (lfs/stfs), i.e. a
 * member operator= as the Xbox V4::operator= 0x1ad6f0, not a struct copy (which gives lwz/stw). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct V4 {
    f32 component[4];
    V4 operator=(const V4 &o)
    {
        component[0] = o.component[0];
        component[1] = o.component[1];
        component[2] = o.component[2];
        component[3] = o.component[3];
        return *this;
    }
};

struct O_8014b03c {
    u8 pad0[0xcc];
    V4 goal[8];
    u8 pad14c[0x1bc - 0x14c];
    V4 mother_pos;
    f32 goal_radius[8];
    f32 goal_limit[8];
};

extern "C" {
extern V4 D_803a8a1c;
extern f32 sda_m7e24;
extern f32 sda_m7e28;
}

extern "C" void HydraHeads_ResetHeadGoal(O_8014b03c *o, s8 i)
{
    if (i < 7) {
        o->goal[i] = D_803a8a1c;
        o->goal_radius[i] = sda_m7e24;
        o->goal_limit[i] = sda_m7e28;
    } else {
        o->goal[i] = o->mother_pos;
        o->goal_radius[i] = 2.0f;
        o->goal_limit[i] = 100.0f;
    }
}

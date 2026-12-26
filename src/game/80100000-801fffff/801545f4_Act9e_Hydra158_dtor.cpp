/* Act9e_Hydra158_dtor @ 801545f4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Rewrite of a tricked match. Destructor body of an activity whose vtable is 0x803239d4: it reinstalls that vtable,
 * resets the arena slot named by its byte at +0x10 and chains to the base destructor 80022bbc (Activity_base_dtor)
 * with zero, as its twin 80153440 does for the vtable 0x80323a24.
 * - GC 80154604 tests this, 8015460c..14 installs the vtable, 801546bc passes 0 to the base destructor.
 * - The slot byte is read before the call to the arena singleton HydraHeads_Get (80154618) and sign-extended after it
 *   (80154620): s8 slot local passed to the reset.
 * - Slots 0..6 get the default four floats at 0x803a8a1c and the two floats at r13-0x7e24/-0x7e28; the others copy
 *   slot 15 and get 2 and 100. Each four-float copy is one float at a time through f0 (non-const source).
 * - .sdata2 (checked by hand): 2.0f r2-0x5d88, 100.0f r2-0x5d78. */
/* destructor: slot +0x8 of the activity vtable 0x803239d4. The constructor 0x801542ac installs that vtable and stores the activity id 0x9e at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
/* Class table 803239d4: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" {
struct Arena_801545f4 {
    char pad0[0xcc];
    V4 goal[16];
    f32 goal_radius[8];
    f32 goal_limit[8];
};


extern "C" {
extern V4 D_803a8a1c;
extern f32 sda_m7e24;
extern f32 sda_m7e28;
}
extern "C" Arena_801545f4 *HydraHeads_Get();

static inline void restore_slot(Arena_801545f4 *ar, s8 k)
{
    if (k < 7) {
        ar->goal[k] = D_803a8a1c;
        ar->goal_radius[k] = sda_m7e24;
        ar->goal_limit[k] = sda_m7e28;
    } else {
        ar->goal[k] = ar->goal[15];
        ar->goal_radius[k] = 2.0f;
        ar->goal_limit[k] = 100.0f;
    }
}
}
struct Act9e_Hydra158 : Activity {
    s8 head;
    virtual ~Act9e_Hydra158();
    virtual void Update();       /* 801560f4 */
    virtual void AnimEnded();    /* 80154504 */
};
Act9e_Hydra158::~Act9e_Hydra158() {
    s8 k = head;
    restore_slot(HydraHeads_Get(), k);
}

/* near2_801d8aa0 @ 801d8aa0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Xbox pair 0x97df0: state +0x78 = 4; nothing more while the owner's activity (+0x24c, id at +8 = Character+0x254) is
 * 0x36 without its flag 0x20 (Xbox 0x97dfd..0x97e11); otherwise picks anim 0xf5 + Rng_int(4) (Xbox 0x97e1b) and, when
 * the owner's skeleton has it (+0x188, anim_data at +0xc), starts the turn on the activity towards the player
 * (sda_m7708; Xbox 0x97e3d pushes the player global), else state 3. The owner is re-read after the call (Xbox 0x97e20).
 * Callees as the binary shows (#14): Rng_int returns the int it adds to 0xf5 (forwards r3/r4 to 8007c1dc, as in the
 * reviewed fn_8015e8dc); Activities_StartTurnToTarget takes the activity and the target Character.
 * The caller 801d8a18 returns void; Xbox 0x97e50..58 sets state and exits without a result. GC 8001ed8c loads the activity owner; 800152ec writes owner+0x30c and 80015314 reads target+6. Reviewed by GPT-6.2 Astra.
 * GC 801d8a18 dispatches on state +0x78. See character_generated.h, gc_types.h and
 * skeleton_generated.h for the owner's skeleton, activity and animation data. */
#include "match/ctx.h"

struct F8 { u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1; };
struct Rnd { u32 seed; };
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
struct Act { F8 flags; char p1[7]; int id; char pc[0x84 - 0xc]; };
struct Chr {
    char p0[0x188]; Skeleton *skeleton;
    char p18c[0x24c - 0x18c]; Act activity;
    char p2d0[0x310 - 0x2d0];
};
struct Ai {
    char p0[0x20]; Chr *owner;
    char p24[0x78 - 0x24]; int state;
};

extern "C" Rnd sda_m6630;
extern "C" Chr *sda_m7708;
extern "C" int Rng_int(Rnd *rng, int max);
extern "C" void Activities_StartTurnToTarget(Act *a, Chr *target, int anim, int p3);

extern "C" void near2_801d8aa0(Ai *self)
{
    int anim;
    self->state = 4;
    if (self->owner->activity.id == 0x36 && !self->owner->activity.flags.m20) {
        return;
    }
    anim = Rng_int(&sda_m6630, 4) + 0xf5;
    if (self->owner->skeleton->anim_data[anim]) {
        Activities_StartTurnToTarget(&self->owner->activity, sda_m7708, anim, 0);
    } else {
        self->state = 3;
    }
}

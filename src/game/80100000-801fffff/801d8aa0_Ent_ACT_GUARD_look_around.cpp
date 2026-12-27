/* Ent_ACT_GUARD_look_around @ 801d8aa0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Xbox pair 0x97df0: state +0x78 = 4; nothing more while the owner's activity (+0x24c, id at +8 = Character+0x254) is
 * 0x36 without its flag 0x20 (Xbox 0x97dfd..0x97e11); otherwise picks anim 0xf5 + fn_80206120(4) (Xbox 0x97e1b) and, when
 * the owner's skeleton has it (+0x188, anim_data at +0xc), starts the turn on the activity towards the player
 * (sda_m7708; Xbox 0x97e3d pushes the player global), else state 3. The owner is re-read after the call (Xbox 0x97e20).
 * Callees as the binary shows (#14): fn_80206120 returns the int it adds to 0xf5 (forwards r3/r4 to 8007c1dc, as in the
 * reviewed SoundTables_PickCharacterSound); Activities_StartTurnToTarget takes the activity and the target Character.
 * The caller 801d8a18 returns void; Xbox 0x97e50..58 sets state and exits without a result. GC 8001ed8c loads the activity owner; 800152ec writes owner+0x30c and 80015314 reads target+6. Reviewed by GPT-6.2 Astra. */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Rnd { u32 seed; };
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
struct Ai {
    char p0[0x20]; Character *owner;
    char p24[0x78 - 0x24]; int state;
};

extern "C" Rnd sda_m6630;
extern "C" Character *sda_m7708;
extern "C" int Rng_int(Rnd *rng, int max);
extern "C" void Activities_StartTurnToTarget(ActivitySlot *a, Character *target, int anim, int p3);

extern "C" void Ent_ACT_GUARD_look_around(Ai *self)
{
    int anim;
    self->state = 4;
    if (self->owner->activity.data.id == 0x36 && !self->owner->activity.data.flags.half.f2) {
        return;
    }
    anim = Rng_int(&sda_m6630, 4) + 0xf5;
    if (self->owner->anim.skeleton->anim_data[anim]) {
        Activities_StartTurnToTarget(&self->owner->activity, sda_m7708, anim, 0);
    } else {
        self->state = 3;
    }
}

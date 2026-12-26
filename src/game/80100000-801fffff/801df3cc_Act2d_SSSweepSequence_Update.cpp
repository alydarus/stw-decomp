/* 801df3cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2d_SSSweepSequence_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801dd75c uses the same Act2d_SSSweepSequence states, target uid check, swing bit and Move
 * timing (wind +0x32, hold +0x33, length +0x38). See character_generated.h for
 * animation time, id and skeleton. skeleton_generated.h gives 0x184 anim_data entries
 * and identifies the low seven bits at +0x30 as the format.
 * GC 801dd75c also reads the current move through cur_move before dispatch.
 * GC 801df40c..24 uses anim_id directly as an unchecked anim_data index. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"


typedef struct Skeleton {
    char p0[0xc];
    AnimClip *anim_data[0x184];
} Skeleton;


typedef struct Tag {
    char p0[6];
    u16 uid;
} Tag;

typedef struct Act2d_SSSweepSequence {
    ActivityData base; char p10[0x18 - 0x10];
    Tag *target;
    u32 target_id;
    char p20[0x3a - 0x20];
    u8 swing : 1, : 7;
} Act2d_SSSweepSequence;

extern "C" {
void CombatActivity_SetState5(Act2d_SSSweepSequence *);
void CombatActivity_AimAndStepToTarget(Act2d_SSSweepSequence *);
void CombatActivity_SetState3(Act2d_SSSweepSequence *);
void CombatActivity_SetState4(Act2d_SSSweepSequence *);
void CombatActivity_PlaySwingSound(Act2d_SSSweepSequence *);
void CombatActivity_StartWeaponTrail(Act2d_SSSweepSequence *);
void Act2d_SSSweepSequence_test_hits(Act2d_SSSweepSequence *);
}

static inline AnimClip *cur_move(Character *owner)
{
    return owner->anim.skeleton->anim_data[owner->anim.clip_id];
}

extern "C" void Update__21Act2d_SSSweepSequenceFv(Act2d_SSSweepSequence *attack)
{
    AnimClip *move;
    Character *owner;

    if (attack->target && attack->target_id != attack->target->uid) {
        attack->target = 0;
    }
    owner = attack->base.owner;
    move = cur_move(owner);

    switch (attack->base.flags.half.f6) {
    case 2:
        CombatActivity_StartWeaponTrail(attack);
        if (attack->swing) {
            CombatActivity_AimAndStepToTarget(attack);
        }
        if (move->meta.impact.type == 1 && attack->base.owner->anim.time >= 0.05f * (f32)move->meta.impact.start_pain) {
            CombatActivity_SetState3(attack);
            CombatActivity_PlaySwingSound(attack);
        }
        break;
    case 3:
        if (move->meta.impact.type == 1) {
            if (attack->swing && attack->base.flags.half.f6 == 3) {
                CombatActivity_AimAndStepToTarget(attack);
            }
            Act2d_SSSweepSequence_test_hits(attack);
            if (attack->base.owner->anim.time >= move->meta.impact.impact_time) {
                CombatActivity_SetState4(attack);
            }
        }
        break;
    case 4:
        if (move->meta.impact.type == 1) {
            if (owner->anim.time >= 0.05f * (f32)move->meta.impact.end_pain) {
                CombatActivity_SetState5(attack);
            }
            Act2d_SSSweepSequence_test_hits(attack);
        }
        break;
    case 6:
        attack->base.flags.half.f2 = 1;
        attack->base.flags.half.f1 = 1;
        break;
    case 8:
        break;
    }
}

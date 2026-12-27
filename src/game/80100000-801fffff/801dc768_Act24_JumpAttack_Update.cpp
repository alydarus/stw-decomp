/* Act24_JumpAttack_Update @ 801dc768  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Per-frame update of a unit action: drops a stale target reference, puts the unit into the
   falling state when hp - damage <= 0 (restarts animation 0x115 at 0.05 s per frame), then for states 2/3/4
   compares the animation time with the marks of the current stage. CharacterFns/stage layout as in 801cc26c.
   - The word at +0xc4 is the character type, compared with 0 (THE_SPARTAN). CharacterType follows the keyword
     records at 803271ec (CONTRIBUTING.md, rulings); that the field and the local have the enum type is inferred.
     MWCC then loads the type before the stage index, as the DOL does (index r0, type r4); with int the two swap.
   - The stage pointer is taken before the first calls and kept in r31 for the state checks.
   - The skeleton has 0x184 clip pointers from +0x0c (8003b890). Both animation calls use unit+0xe0; 8007b3ec reads +0xb8 and +0xc0. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
struct Skeleton { char p0[0xc]; AnimClip *anim_data[0x184]; };
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    AnimClip *cur_stage() { return anim.skeleton->anim_data[anim.clip_id]; }
};
struct Act {
    ActivityData base; char p10[0x18 - 0x10]; Character *ref; u32 ref_id; char p20[0x1a]; Bits8 f3a;
};
extern "C" {
void CombatActivity_DropTargetKeepGoal(Act *);
void CombatActivity_CheckBlocked(Act *);
void Act24_JumpAttack_calc_fall(Act *);
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
void CombatActivity_SetState8(Act *);
void CombatActivity_StartWeaponTrail(Act *);
void Act24_JumpAttack_update_leap(Act *);
void CombatActivity_SetState3(Act *);
void CombatActivity_PlaySwingSound(Act *);
void Act24_JumpAttack_test_hits(Act *);
void CombatActivity_SetState4(Act *);
void CombatActivity_SetState5(Act *);
void Update__16Act24_JumpAttackFv(Act *a);
}
void Update__16Act24_JumpAttackFv(Act *a)
{
    if (a->ref && a->ref_id != a->ref->uid)
        a->ref = 0;
    Character *u = a->base.owner;
    CharacterType type = (CharacterType)u->char_type;
    AnimClip *s = ((CharacterFns *)u)->cur_stage();
    if (type == CT_THE_SPARTAN)
        CombatActivity_DropTargetKeepGoal(a);
    CombatActivity_CheckBlocked(a);
    u = a->base.owner;
    if (u->pos.y - u->ground_y <= 0.0f) {
        u->flags233.b6 = 1;
        u->flags233.b7 = 0;
        a->base.owner->flags234.b0 = 0;
        Act24_JumpAttack_calc_fall(a);
        Character *o = a->base.owner;
        u8 down = 0;
        if (o->flags233.b1 && !o->flags233.b3)
            down = 1;
        if (down) {
            if (o->anim.flags.b0)
                ActorAnimView_CaptureBlendPose(&o->anim);
            o->anim.clip_id = 0x115;
            o->anim.time = 0.0f;
            o->anim.speed = 1.0f;
            o->anim.frame = (int)(o->anim.time / 0.05f);
            o->anim.flags.b0 = 1;
            o->anim.loop_start = o->anim.time;
            o->anim.loop_end_frame = o->anim.frame + 2;
            f32 span = 0.05f * (f32)o->anim.loop_end_frame;
            o->anim.loop_length = span - o->anim.loop_start;
            MatrixBlock_StartClip(&o->anim, &o->anim);
            CombatActivity_SetState8(a);
        }
    }
    switch (a->base.flags.half.f6) {
    case 0:
        break;
    case 2:
        CombatActivity_StartWeaponTrail(a);
        if (a->f3a.b0)
            Act24_JumpAttack_update_leap(a);
        if (a->base.owner->anim.time >= 0.05f * (f32)s->meta.impact.start_pain) {
            CombatActivity_SetState3(a);
            CombatActivity_PlaySwingSound(a);
        }
        break;
    case 3:
        if (a->f3a.b0)
            Act24_JumpAttack_update_leap(a);
        Act24_JumpAttack_test_hits(a);
        if (a->base.owner->anim.time >= s->meta.impact.impact_time)
            CombatActivity_SetState4(a);
        break;
    case 4: {
        Character *w = a->base.owner;
        if (w->anim.time >= 0.05f * (f32)s->meta.impact.end_pain) {
            w->flags5d0.b7 = w->flags5d0.b5 = w->flags5d0.b6 = 0;
            CombatActivity_SetState5(a);
        }
        Act24_JumpAttack_test_hits(a);
        break;
    }
    case 8:
        break;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(CharacterFns, sizeof(CharacterFns) == sizeof(Shared_Character));
SAME_LAYOUT(Act, AT(Act, base, Shared_ActivityData, flags));

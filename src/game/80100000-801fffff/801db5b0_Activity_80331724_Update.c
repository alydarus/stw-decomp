/* 801db5b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_80331724_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801dd75c uses the same Attack states, target uid check, swing bit and Move
 * timing (wind +0x32, hold +0x33, length +0x38). See character_generated.h for
 * animation time, id and skeleton. skeleton_generated.h gives 0x184 anim_data entries
 * and identifies the low seven bits at +0x30 as the format.
 * GC 801dd75c clears the same three bits at +0x5d0. DOL r2-0x4bb0 = 0.05f,
 * r2-0x4ba0 = 0.6f. Character +0x5f4 is weapon_kind (character_generated.h).
 * GC 801db5f0..600 indexes anim_data directly with anim_id, without a bounds check. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Move {
    char p0[0x30];
    u8 : 1, format : 7;
    char p31;
    u8 wind, hold;
    char p34[4];
    f32 length;
} Move;

typedef struct Skeleton {
    char p0[0xc];
    Move *anim_data[0x184];
} Skeleton;


typedef struct Attack {
    ActivityData base; char p10[0x18 - 0x10];
    Character *target;
    u32 target_id;
    char p20[0x3a - 0x20];
    u8 swing : 1, : 7;
    u8 ticks;
} Attack;

void CombatActivity_CheckBlocked(Attack *);
void Activity_80331724_turn_to_target(Attack *);
void Activity_80331724_update_charge(Attack *);
void CombatActivity_StartWeaponTrail(Attack *);
void CombatActivity_FollowTarget(Attack *);
void CombatActivity_SetState3(Attack *);
void CombatActivity_PlaySwingSound(Attack *);
u8 Activity_80331724_test_hits(Attack *, int);
void CombatActivity_SetState4(Attack *);
void CombatActivity_SetState5(Attack *);

void Activity_80331724_Update(Attack *attack)
{
    Move *move;

    if (attack->target && attack->target_id != attack->target->uid) {
        attack->target = NULL;
    }
    move = attack->base.owner->anim.skeleton->anim_data[attack->base.owner->anim.clip_id];
    CombatActivity_CheckBlocked(attack);
    switch (attack->base.flags.half.f6) {
    case 0:
        Activity_80331724_turn_to_target(attack);
        break;
    case 1:
        Activity_80331724_update_charge(attack);
        break;
    case 2:
        CombatActivity_StartWeaponTrail(attack);
        if (attack->swing) {
            CombatActivity_FollowTarget(attack);
        }
        if (attack->base.owner->anim.time >= 0.05f * (f32)move->wind) {
            CombatActivity_SetState3(attack);
            CombatActivity_PlaySwingSound(attack);
        }
        break;
    case 3:
        if (attack->swing && attack->base.flags.half.f6 == 3) {
            CombatActivity_FollowTarget(attack);
        }
        Activity_80331724_test_hits(attack, 0);
        if (attack->base.owner->anim.time >= move->length) {
            CombatActivity_SetState4(attack);
        }
        break;
    case 4:
        if (attack->base.owner->anim.time >= 0.05f * (f32)move->hold) {
            Character *owner = attack->base.owner;
            owner->flags5d0.b7 = owner->flags5d0.b5 = owner->flags5d0.b6 = 0;
            CombatActivity_SetState5(attack);
        }
        break;
    case 5:
        if (move->format == 1 && attack->base.owner->weapon_kind != 2 &&
            attack->base.owner->anim.time >= 0.05f * (f32)move->hold + 0.6f) {
            attack->base.flags.half.f1 = 1;
        }
        break;
    case 6:
        if (++attack->ticks > 3) {
            attack->base.flags.half.f2 = 1;
            attack->base.flags.half.f1 = 1;
        }
        break;
    case 7:
    case 8:
        break;
    }
}

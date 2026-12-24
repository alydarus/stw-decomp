/* 801df3cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_803316D4_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801dd75c uses the same Attack states, target uid check, swing bit and Move
 * timing (wind +0x32, hold +0x33, length +0x38). See character_generated.h for
 * animation time, id and skeleton. skeleton_generated.h gives 0x184 anim_data entries
 * and identifies the low seven bits at +0x30 as the format.
 * GC 801dd75c also reads the current move through cur_move before dispatch.
 * GC 801df40c..24 uses anim_id directly as an unchecked anim_data index. */
#include "match/ctx.h"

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

typedef struct Character {
    char p0[0x188];
    Skeleton *skeleton;
    char p18c[0x198 - 0x18c];
    f32 anim_time;
    char p19c[0x1ac - 0x19c];
    int anim_id;
} Character;

typedef struct Tag {
    char p0[6];
    u16 uid;
} Tag;

typedef struct Attack {
    u16 : 1, done : 1, cancel : 1, : 3, state : 4, : 6;
    char p2[2];
    Character *owner;
    char p8[0x18 - 8];
    Tag *target;
    u32 target_id;
    char p20[0x3a - 0x20];
    u8 swing : 1, : 7;
} Attack;

extern "C" {
void CombatActivity_SetState5(Attack *);
void CombatActivity_FollowTarget(Attack *);
void CombatActivity_SetState3(Attack *);
void CombatActivity_SetState4(Attack *);
void CombatActivity_PlaySwingSound(Attack *);
void CombatActivity_StartWeaponTrail(Attack *);
void Activity_803316D4_test_hits(Attack *);
}

static inline Move *cur_move(Character *owner)
{
    return owner->skeleton->anim_data[owner->anim_id];
}

extern "C" void Activity_803316D4_Update(Attack *attack)
{
    Move *move;
    Character *owner;

    if (attack->target && attack->target_id != attack->target->uid) {
        attack->target = 0;
    }
    owner = attack->owner;
    move = cur_move(owner);

    switch (attack->state) {
    case 2:
        CombatActivity_StartWeaponTrail(attack);
        if (attack->swing) {
            CombatActivity_FollowTarget(attack);
        }
        if (move->format == 1 && attack->owner->anim_time >= 0.05f * (f32)move->wind) {
            CombatActivity_SetState3(attack);
            CombatActivity_PlaySwingSound(attack);
        }
        break;
    case 3:
        if (move->format == 1) {
            if (attack->swing && attack->state == 3) {
                CombatActivity_FollowTarget(attack);
            }
            Activity_803316D4_test_hits(attack);
            if (attack->owner->anim_time >= move->length) {
                CombatActivity_SetState4(attack);
            }
        }
        break;
    case 4:
        if (move->format == 1) {
            if (owner->anim_time >= 0.05f * (f32)move->hold) {
                CombatActivity_SetState5(attack);
            }
            Activity_803316D4_test_hits(attack);
        }
        break;
    case 6:
        attack->cancel = 1;
        attack->done = 1;
        break;
    case 8:
        break;
    }
}

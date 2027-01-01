/* 80025674 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__12Act20_AttackFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* A clip of the normal attack is over. A plain attack goes on with the linked one that 80025e28 names, or ends in the ready stance; the clip
 * numbers are those of anim_ids.h, so every slot stands here by name. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
#include "include/game_enums.h"
#include "include/anim_ids.h"
enum { NO_NEXT_CLIP = 0x184, PHASE_WIND_UP = 2, PHASE_FINISHED = 8 };        /* phases: docs/systems/activities.md, 3.2 */
struct H16 { unsigned short h0 : 6, h6 : 4, h10 : 6; };
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void PlayOnce(Character *o, int clip, float speed) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = clip;
    o->anim.time = 0.0f;
    o->anim.speed = speed;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct Act20_Attack : Activity {
    virtual ~Act20_Attack();
    char p10[0x34 - 0x10]; unsigned char x34; char p35[0x6c - 0x35]; unsigned char unread_6c; char p6d[3]; Bits8 x70; char p71[3]; int x74;
    int GetNextAnim(int b);
    void Finish() {
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        ((H16 *)this)->h6 = PHASE_FINISHED;
        {
            Character *q = owner;
            q->flags5d0.b7 = q->flags5d0.b5 = q->flags5d0.b6 = 0;
        }
        x74 = 0;
        owner->gravity_enabled = 1;
    }
    void AnimEnded();
};
void Act20_Attack::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case ANIM_ATTACK1: case ANIM_ATTACK2: case ANIM_ATTACK3: case ANIM_ATTACK4: case ANIM_ATTACK5: case ANIM_ATTACK6: case ANIM_ATTACK7:
    case ANIM_ATTACK8: case ANIM_ATTACK9: case ANIM_ATTACK_COUNTERSTRIKE: case ANIM_ATTACK10: case ANIM_ATTACK11: case ANIM_ATTACK12:
    case ANIM_ATTACK13: case ANIM_ATTACK14: case ANIM_ATTACK15: case ANIM_ATTACK16: case ANIM_ATTACK24: case ATTACK_FINISH_ZOMBIE_ON_GROUND:
    case ANIM_ATTACK1_PART_B: case ANIM_ATTACK2_PART_B: case ANIM_ATTACK3_PART_B: case ANIM_ATTACK4_PART_B: case ANIM_ATTACK5_PART_B:
    case ANIM_ATTACK6_PART_B: case ANIM_ATTACK7_PART_B: case ANIM_ATTACK8_PART_B: case ANIM_ATTACK9_PART_B: case ANIM_ATTACK1_PART_C:
    case ANIM_ATTACK2_PART_C: case ANIM_ATTACK3_PART_C: case ANIM_ATTACK4_PART_C: case ANIM_ATTACK5_PART_C: case ANIM_ATTACK6_PART_C:
    case ANIM_ATTACK7_PART_C: case ANIM_ATTACK8_PART_C: case ANIM_ATTACK9_PART_C: case ANIM_ATTACK1_PART_D: case ANIM_ATTACK4_PART_D:
    case ANIM_ATTACK7_PART_D: case ANIM_ATTACK_DESTRUCTABLE: {
        int next = GetNextAnim(x70.b0);
        if (next != NO_NEXT_CLIP) {
            Character *self = owner;
            PlayOnce(self, next, self->health.stats->attack_speed);
            ((H16 *)this)->h6 = PHASE_WIND_UP;
            x70.b0 = 0;
            x34 = 0;
            unread_6c = 0;
        } else {
            loop(owner, ANIM_FIGHT_READY);
            Finish();
        }
        break;
    }
    case ANIM_ATTACK25:         /* it ends with his back to the front: turn around; the hero does not */
        if (o->char_type != CT_THE_SPARTAN) {
            float turned = wrap(3.1415927f + o->yaw, 6.2831855f);
            if (o->yaw != turned) o->yaw_changed = 1;
            o->yaw = turned;
            play(owner, ANIM_FIGHT_READY);
        }
        Finish();
        break;
    case ANIM_ATTACK_RECOIL1: {        /* his blow bounced off a guard */
        loop(o, ANIM_FIGHT_READY);
        Character *q = owner;
        q->flags5d0.b7 = q->flags5d0.b5 = q->flags5d0.b6 = 0;
        x74 = 0;
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        ((H16 *)this)->h6 = PHASE_FINISHED;
        owner->gravity_enabled = 1;
        rewind(owner);
        break;
    }
    case ANIM_FIGHT_READY:
        rewind(o);
        break;
    case ANIM_ATTACK18: case ANIM_ATTACK19: case ANIM_ATTACK20: case ANIM_ATTACK21: case ANIM_ATTACK22: case ANIM_ATTACK23:
    case ANIM_DEFENSIVE_ATTACK1: case ANIM_DEFENSIVE_ATTACK2: case ANIM_DEFENSIVE_ATTACK3: case ANIM_DEFENSIVE_ATTACK4:
    case ANIM_POWER_ATTACK_CENTERED_GENERIC: case ANIM_POWER_ATTACK_RADIAL_GENERIC: case ANIM_STEALTH_KILL1: case ANIM_STEALTH_KILL2:
    case ANIM_FIRE_BOW: case ANIM_STAND_2_STAND_BOW: case ANIM_STAND_BOW: case ANIM_FIRE_BOW_GET_ARROW: case ANIM_STAND_BOW_2_STAND:
    case ANIM_BOW_TURN_ON_SPOT_RIGHT: case ANIM_BOW_TURN_ON_SPOT_LEFT: case ANIM_GIVE_ORDER_TO_FIRE: case ANIM_STEALTH_BE_KILLED1:
    case ANIM_STEALTH_BE_KILLED2: case ANIM_STEALTH_BE_KILLED_ON_GROUND:
        break;
    }
}

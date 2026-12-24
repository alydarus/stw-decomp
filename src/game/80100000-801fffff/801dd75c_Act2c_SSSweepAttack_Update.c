/* Act2c_SSSweepAttack_Update @ 801dd75c  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (extern .sdata2 floats, raw structs). Attack state step:
   drops a stale target (id at +0x1c no longer matching +0x6 of the target), ticks the effect at +0x70 from state
   4 on, then per state (4-bit field, jump table 0x80331668): 0 starts, 2 waits wind-up frames (time at +0x198 >=
   0.05f * frames), 3 plays the swing until the move length (+0x38) with the ratio passed to SlowMotion_raise_scale, 4 holds
   and clears three body bits (chained assignment: stores 0x02, 0x04, 0x01 in that order), 5 ends 0.6f after the
   hold, 6 cancels after 3 ticks. State 3 re-tests `state == 3` itself (cmplwi on the switch value). Constants
   .sdata2 checked: 0.05f r2-0x4bb0, 0.6f r2-0x4ba0 (r2-0x4b98 is the u8-to-float bias).
   The indexed table starts at +0xc. Xbox 7512d uses the same stride. GC 801dfbbc reads the effect float; 801dfc78 updates level at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Move {
    char p0[0x30];
    u8 b80 : 1, b7f : 7;
    char p31;
    u8 wind;
    u8 hold;
    char p34[4];
    f32 length;
} Move;
typedef struct Skeleton { char p0[0xc]; Move *move[]; } Skeleton;
typedef struct SlowMotion { f32 peak; u8 level; } SlowMotion;
typedef struct Attack {
    ActivityData base; char p10[0x18 - 0x10];
    Character *target;
    u32 target_id;
    char p20[0x1a];
    u8 swing : 1, a40 : 1, a20 : 1, a10 : 1, a08 : 1, a04 : 1, a02 : 1, a01 : 1;
    u8 ticks;
    char p3c[0x34];
    SlowMotion slow_motion;
} Attack;

void Act2c_SSSweepAttack_turn_to_target(Attack *a);
void SlowMotion_update_fade(SlowMotion *slow_motion);
void SlowMotion_end_with_fade(SlowMotion *slow_motion);
void SlowMotion_raise_scale(SlowMotion *slow_motion, f32 t);
void CombatActivity_StartWeaponTrail(Attack *a);
void CombatActivity_FollowTarget(Attack *a);
void CombatActivity_SetState3(Attack *a);
void CombatActivity_PlaySwingSound(Attack *a);
int Act2c_SSSweepAttack_test_hits(Attack *a, int k);
void CombatActivity_SetState4(Attack *a);
void CombatActivity_SetState5(Attack *a);

static inline Move *cur_move(Attack *a)
{
    return a->base.owner->anim.skeleton->move[a->base.owner->anim.clip_id];
}

void Act2c_SSSweepAttack_Update(Attack *a)
{
    Move *m = cur_move(a);
    if (a->target && a->target_id != a->target->uid) a->target = 0;
    if (a->base.flags.half.f6 >= 4) SlowMotion_update_fade(&a->slow_motion);
    switch (a->base.flags.half.f6) {
    case 0:
        Act2c_SSSweepAttack_turn_to_target(a);
        break;
    case 2:
        CombatActivity_StartWeaponTrail(a);
        if (a->swing) CombatActivity_FollowTarget(a);
        if (a->base.owner->anim.time >= 0.05f * (f32)m->wind) {
            CombatActivity_SetState3(a);
            CombatActivity_PlaySwingSound(a);
        }
        break;
    case 3: {
        f32 len, t;
        if (a->swing && a->base.flags.half.f6 == 3) CombatActivity_FollowTarget(a);
        Act2c_SSSweepAttack_test_hits(a, 0);
        len = m->length;
        t = a->base.owner->anim.time;
        if (a->base.owner->anim.time >= len) {
            CombatActivity_SetState4(a);
            SlowMotion_end_with_fade(&a->slow_motion);
        } else {
            SlowMotion_raise_scale(&a->slow_motion, t / len);
        }
        break;
    }
    case 4:
        Act2c_SSSweepAttack_test_hits(a, 0);
        if (a->base.owner->anim.time >= 0.05f * (f32)m->hold) {
            Character *b = a->base.owner;
            b->flags5d0.b7 = b->flags5d0.b5 = b->flags5d0.b6 = 0;
            CombatActivity_SetState5(a);
        }
        break;
    case 5:
        if (a->base.owner->anim.time >= 0.05f * (f32)m->hold + 0.6f) a->base.flags.half.f1 = 1;
        break;
    case 6:
        if (++a->ticks > 3) {
            a->base.flags.half.f2 = 1;
            a->base.flags.half.f1 = 1;
        }
        break;
    case 8:
        break;
    }
}

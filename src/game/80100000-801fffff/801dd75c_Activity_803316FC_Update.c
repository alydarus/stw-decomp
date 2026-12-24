/* Activity_803316FC_Update @ 801dd75c  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (extern .sdata2 floats, raw structs). Attack state step:
   drops a stale target (id at +0x1c no longer matching +0x6 of the target), ticks the effect at +0x70 from state
   4 on, then per state (4-bit field, jump table 0x80331668): 0 starts, 2 waits wind-up frames (time at +0x198 >=
   0.05f * frames), 3 plays the swing until the move length (+0x38) with the ratio passed to SlowMotion_raise_scale, 4 holds
   and clears three body bits (chained assignment: stores 0x02, 0x04, 0x01 in that order), 5 ends 0.6f after the
   hold, 6 cancels after 3 ticks. State 3 re-tests `state == 3` itself (cmplwi on the switch value). Constants
   .sdata2 checked: 0.05f r2-0x4bb0, 0.6f r2-0x4ba0 (r2-0x4b98 is the u8-to-float bias).
   The indexed table starts at +0xc. Xbox 7512d uses the same stride. GC 801dfbbc reads the effect float; 801dfc78 updates level at +4. */
#include "match/ctx.h"

typedef struct Move {
    char p0[0x30];
    u8 b80 : 1, b7f : 7;
    char p31;
    u8 wind;
    u8 hold;
    char p34[4];
    f32 length;
} Move;
typedef struct Moves { char p0[0xc]; Move *move[]; } Moves;
typedef struct Body {
    char p0[0x188];
    Moves *moves;
    char p18c[0xc];
    f32 time;
    char p19c[0x10];
    int anim;
    char p1b0[0x5d0 - 0x1b0];
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
    char p5d1[0x23];
    int x5f4;
} Body;
typedef struct Tag { char p0[6]; u16 id; } Tag;
typedef struct Effect { f32 peak; u8 level; } Effect;
typedef struct Attack {
    u16 b8000 : 1, done : 1, cancel : 1, b1c00 : 3, state : 4, b3f : 6;
    char p2[2];
    Body *body;
    char p8[0x10];
    Tag *target;
    u32 target_id;
    char p20[0x1a];
    u8 swing : 1, a40 : 1, a20 : 1, a10 : 1, a08 : 1, a04 : 1, a02 : 1, a01 : 1;
    u8 ticks;
    char p3c[0x34];
    Effect fx;
} Attack;

void Activity_803316FC_turn_to_target(Attack *a);
void SlowMotion_update_fade(Effect *fx);
void SlowMotion_end_with_fade(Effect *fx);
void SlowMotion_raise_scale(Effect *fx, f32 t);
void CombatActivity_StartWeaponTrail(Attack *a);
void CombatActivity_FollowTarget(Attack *a);
void CombatActivity_SetState3(Attack *a);
void CombatActivity_PlaySwingSound(Attack *a);
int Activity_803316FC_test_hits(Attack *a, int k);
void CombatActivity_SetState4(Attack *a);
void CombatActivity_SetState5(Attack *a);

static inline Move *cur_move(Attack *a)
{
    return a->body->moves->move[a->body->anim];
}

void Activity_803316FC_Update(Attack *a)
{
    Move *m = cur_move(a);
    if (a->target && a->target_id != a->target->id) a->target = 0;
    if (a->state >= 4) SlowMotion_update_fade(&a->fx);
    switch (a->state) {
    case 0:
        Activity_803316FC_turn_to_target(a);
        break;
    case 2:
        CombatActivity_StartWeaponTrail(a);
        if (a->swing) CombatActivity_FollowTarget(a);
        if (a->body->time >= 0.05f * (f32)m->wind) {
            CombatActivity_SetState3(a);
            CombatActivity_PlaySwingSound(a);
        }
        break;
    case 3: {
        f32 len, t;
        if (a->swing && a->state == 3) CombatActivity_FollowTarget(a);
        Activity_803316FC_test_hits(a, 0);
        len = m->length;
        t = a->body->time;
        if (a->body->time >= len) {
            CombatActivity_SetState4(a);
            SlowMotion_end_with_fade(&a->fx);
        } else {
            SlowMotion_raise_scale(&a->fx, t / len);
        }
        break;
    }
    case 4:
        Activity_803316FC_test_hits(a, 0);
        if (a->body->time >= 0.05f * (f32)m->hold) {
            Body *b = a->body;
            b->b01 = b->b04 = b->b02 = 0;
            CombatActivity_SetState5(a);
        }
        break;
    case 5:
        if (a->body->time >= 0.05f * (f32)m->hold + 0.6f) a->done = 1;
        break;
    case 6:
        if (++a->ticks > 3) {
            a->cancel = 1;
            a->done = 1;
        }
        break;
    case 8:
        break;
    }
}

/* Actbf_ExplosiveDeath_Update @ 801c9668  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Update of a boss AI state machine (class O: the catalogue names its method 801c8a80 run_to_target__20Actbf_ExplosiveDeathFv). Xbox partner
   0x6a4f0 has the same switch: the target handle (+0x10, uid +0x14) is validated first, states below 3 go to 3 when
   the character's next order answers +0x158 (Xbox +0x150 on the same order), states 0..2 check the hit and run their
   step, 3 sets the wait (0.25 when the explosive field of the battle stats is 2: GC mask 0x30, Xbox mirrors it as `and 0xc; cmp 8`), 4 plays
   clip 1 or 2, 5 and 7 hand the character its own hp as damage from its last attacker, 6 counts the wait down, 8 plays
   clip 0xc9 with sound and effect, 9 resets the character and the order and spawns effect 0x12c.
   Evidence and grey choices:
   - Order slots +0x14c..+0x158 are the ones PR #69 (801c8300) proves for the class at Character+0x544 (bodies
     801ce93c.. in the 86-slot vtables 0x80338204..0x803388e4); +0x158 returns a byte (801ce950: li r3,1).
   - check_hit = Xbox 0x67e00 (thiscall on O, called by states 0..2); the dead-and-not-marked test is an inline bool
     (li 0 / li 1 / clrlwi. at 801c96fc..18). attacker() is the last-attacker handle check of Character
     +0x5e4/+0x5e8 (Xbox inlines it in state 5 and calls it out of line, 0x675f0, in states 7 and 9).
   - The hp is read before the attacker check (GC 801c994c lha before the validation, Xbox 0x6a667 keeps it in di), and
     the effect position before it (GC 801c9af0, Xbox 0x6a771 lea before the call): both are locals here.
   - The direction argument of 800714f0 spans four floats. GC 801c9aec/f4/f8 sets xyz at stack+8/+c/+10.
     The fourth lane at stack+0x14 is unset in this frame. 80071774 forwards the pointer to 8004e974,
     which can copy +0xc at 8004edfc. The actor position and the direction are separate arguments.
   - GC 801c9aac and 801c9ad0 call 80046ad0 and 80206810. Their reference objects both export fn_ names.
   - Animation start: include/anim_play.h (play) on the player at +0xe0, as 801c740c.
   - .sdata2: 8047d540 = 0.25, 8047d4d4 = 1.0, 8047d4ec = 0.5, 8047d4d0 = 0.0, 8047d4d8 = 0.05, 8047d5a4 = 10.0,
     8047d500 = 4.0, 8047d528 = 2.0; D_80360434 is the frame clock (FrameTime, as in 800670c0). */
#include "include/character_hit_800468e0.h"

struct AnimPlayer {
    char p0[0xb4];
    int frame;
    f32 time;
    f32 speed;
    f32 loop_start;
    f32 loop_length;
    int loop_end_frame;
    int clip_id;
    struct { u8 b0 : 1, : 7; } flags;
    char pd1[0xe0 - 0xd1];
};
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *a);
extern "C" void MatrixBlock_StartClip(AnimPlayer *a, AnimPlayer *b);
#include "include/anim_play.h"

struct Order : CharacterOrder {
    virtual void vf14c(EntityInterface *);
    virtual EntityInterface *vf150();
    virtual EntityInterface *vf154();
    virtual u8 vf158();
    char p14[0x54 - 0x14];
    Flags8 f54;
};
struct Character : EntityInterface {
    V3 pos;
    char p20[0xe0 - 0x20];
    AnimPlayer anim;
    char p1c0[0x233 - 0x1c0];
    Flags8 f233;
    char p234[0x310 - 0x234];
    BattleStats *stats;
    char p314[0x31a - 0x314];
    s16 hp;
    char p31c[0x544 - 0x31c];
    Order *order_next;
    char p548[0x5e4 - 0x548];
    Character *last_attacker;
    u32 last_attacker_uid;

    bool hit_pending() const { return f233.f40 && !f233.f10; }
    Character *attacker() {
        if (last_attacker && last_attacker_uid != last_attacker->uid)
            last_attacker = 0;
        return last_attacker;
    }
};
struct V4 { f32 x, y, z, w; };
struct FrameTime { f32 x0, dt; char p8[8]; };
struct Rnd { u32 seed; };
struct Actbf_ExplosiveDeath;
extern FrameTime D_80360434;
extern Rnd D_80479650;
extern char *sda_m69c0;
extern void *sda_m7538;
extern "C" {
void Character_SetAllianceGroupIfAlive(Character *c, int id);
void Actbf_ExplosiveDeath_run_path_to_target(Actbf_ExplosiveDeath *o);
void Actbf_ExplosiveDeath_run_wild(Actbf_ExplosiveDeath *o);
f32 Rng_float(Rnd *rng);
int Rng_int(Rnd *rng, int n);
int Character_ApplyDamage(Character *c, int amount, Character *from, bool force);
void WorldEffects_StartCharacterExplosion(char *o, Character *c, f32 t);
void SoundSystem_PlayAt(int id, V3 *at, int c);
void Character_FinishDeath(Character *c);
void Order_Death_RequestGibs(Order *o);
void Grid_Blast(void *o, V3 *at, f32 t, int id, V4 *v, int n, Character *from, int m);
}
struct Actbf_ExplosiveDeath {
    char p0[4];
    Character *actor;
    char p8[0x10 - 8];
    Character *target;
    u32 target_uid;
    f32 wait;
    char p1c[0x30 - 0x1c];
    int state;

    Character *get_target() {
        if (target && target_uid != target->uid)
            target = 0;
        return target;
    }
    void check_hit() {
        if (actor->hit_pending())
            Character_SetAllianceGroupIfAlive(actor, 0x15);
    }
    void run_to_target();
};

extern "C" void Update__20Actbf_ExplosiveDeathFv(Actbf_ExplosiveDeath *s) {
    s16 hp;

    s->get_target();
    if (s->state < 3 && s->actor->order_next->vf158())
        s->state = 3;
    switch (s->state) {
    case 1:
        s->check_hit();
        s->run_to_target();
        break;
    case 2:
        s->check_hit();
        Actbf_ExplosiveDeath_run_path_to_target(s);
        break;
    case 0:
        s->check_hit();
        Actbf_ExplosiveDeath_run_wild(s);
        break;
    case 3:
        if (s->actor->stats->f77.explosive == 2)
            s->wait = 0.25f;
        else
            s->wait = 1.0f;
    case 4:
        if (Rng_float(&D_80479650) < 0.5f)
            play(s->actor, 1, 0.0f, 1.0f, 1);
        else
            play(s->actor, 2, 0.0f, 1.0f, 1);
    case 5:
        hp = s->actor->hp;
        Character_ApplyDamage(s->actor, hp, s->actor->attacker(), 0);
        s->state = 6;
    case 6:
        s->wait -= D_80360434.dt;
        if (s->wait <= 0.0f)
            s->state = 8;
        break;
    case 7:
        hp = s->actor->hp;
        Character_ApplyDamage(s->actor, hp, s->actor->attacker(), 0);
    case 8:
        Rng_float(&D_80479650);
        Rng_int(&D_80479650, 2);
        WorldEffects_StartCharacterExplosion(sda_m69c0 + 0x188, s->actor, 10.0f);
        SoundSystem_PlayAt(0xb, &s->actor->pos, 0);
        play(s->actor, 0xc9, 0.0f, 0.0f, 0);
        s->state = 9;
        break;
    case 9: {
        V4 v;
        V3 *at;
        Character_FinishDeath(s->actor);
        s->actor->order_next->f54.f10 = 0;
        Order_Death_RequestGibs(s->actor->order_next);
        s->state = 10;
        at = &s->actor->pos;
        v.x = 0.0f;
        v.y = 4.0f;
        v.z = 2.0f;
        Grid_Blast(sda_m7538, at, 10.0f, 0x12c, &v, 1, s->actor->attacker(), 0);
        break;
    }
    }
}

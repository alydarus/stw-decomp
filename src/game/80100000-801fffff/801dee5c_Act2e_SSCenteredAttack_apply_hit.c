/* Act2e_SSCenteredAttack_apply_hit @ 801dee5c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: literals instead of extern sda2
   constants, one character struct for owner and target, named bit-field flags.
   Act2e_SSCenteredAttack update: decides whether the target blocks the grab; if so it plays the block reaction, otherwise the
   owner falls back to animation 0x47 (phase 7) or the grab ends.
   Evidence (grey): the DOL keeps fmuls + fsubs for the frame time (no fmsubs); the time is a named local in
   set_anim (MWCC float idiom: a named product does not fuse), as in the catalogued anim starts. */
/* 8015a188/194/1a0 reads XYZ at +0/+4/+8; 800abb4c/68/70 reads animation id, flags and skeleton at +0xcc/+0xd0/+0xa8. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct PowerState { char p0[0x1d]; u8 guard; } PowerState;
typedef struct Act2e_SSCenteredAttack {
    ActivityData base; char p10[0x18 - 0x10];
    Character *target;
    char p1c[0x46 - 0x1c];
    u8 blocked;
} Act2e_SSCenteredAttack;

extern void *sda_m62a8;
extern char D_803af484[], D_803d6c24[];
void Activities_StartImpactAnimFrom(ActivitySlot *act, Character *by, int a, int b, int c);
void Activities_StartImpactInAirFrom(ActivitySlot *act, Character *by, int b, int c);
void SoundEvents_PlayOnCharacter(char *fx, int id, Character *c);
void Ares_FlareEffect0(void *fx, int id);
void SoundSystem_PlayAt(int sound, const V3 *pos, int a);
void Plasma_StartShieldBolt(char *fx, Character *c, Character *by);
u8 Character_TakeFinishingHit(Character *c, Character *by);
void SoundSystem_PlayWeaponHitSounds(Character *c);
void ActorAnimView_CaptureBlendPose(AnimPlayer *t);
void MatrixBlock_StartClip(AnimPlayer *t, AnimPlayer *from);
void CombatActivity_SetState5(Act2e_SSCenteredAttack *g);

static inline void set_anim(Character *c, int id, int loop)
{
    f32 next_time;
    c->anim.clip_id = id;
    c->anim.time = 0.0f;
    c->anim.speed = 1.0f;
    c->anim.frame = (int)(c->anim.time / 0.05f);
    c->anim.flags.b0 = loop;
    c->anim.loop_start = c->anim.time;
    c->anim.loop_end_frame = c->anim.frame + 2;
    next_time = 0.05f * (f32)c->anim.loop_end_frame;
    c->anim.loop_length = next_time - c->anim.loop_start;
    MatrixBlock_StartClip(&c->anim, &c->anim);
}

void Act2e_SSCenteredAttack_apply_hit(Act2e_SSCenteredAttack *g)
{
    Character *t;
    g->target->flags5d0.b3 = 1;
    t = g->target;
    if (t->char_type == 0x10 || t->char_type == 0x35) {
        g->blocked = 0;
    } else if (t->flags5d0.b2 || (t->power && t->flags5d0.b1 && t->power->guard)) {
        if (t->char_type != 0x38 && t->char_type != 0x10) g->blocked = 1;
        else g->blocked = 0;
    } else {
        g->blocked = 0;
    }
    if (g->blocked) {
        if (g->target) {
            g->base.owner->flags5d0.b3 = 0;
            g->target->flags5d0.b3 = 0;
            t = g->target;
            t->activity.data.flags.half.f1 = 1;
            t->activity.data.flags.half.f4 = 1;
            t->activity.data.flags.half.f11 = 1;
            t = g->target;
            if (!t->flags234.b0) Activities_StartImpactAnimFrom(&t->activity, g->base.owner, 1, 4, 0);
            else Activities_StartImpactInAirFrom(&t->activity, g->base.owner, 4, 0);
            t = g->target;
            if (t->char_type == 0x34) {
                if (sda_m62a8) {
                    SoundEvents_PlayOnCharacter(D_803af484, 0x8e, t);
                    Ares_FlareEffect0(sda_m62a8, 0x28);
                }
            } else {
                SoundSystem_PlayAt(0x41, &(*(V3 *)&t->pos), 0);
                Plasma_StartShieldBolt(D_803d6c24, g->target, g->base.owner);
            }
        }
    } else {
        g->target->flags5d0.b3 = 0;
        if (Character_TakeFinishingHit(g->target, g->base.owner)) {
            Character *o;
            t = g->target;
            if (!t->flags23a.b6) SoundSystem_PlayWeaponHitSounds(g->base.owner);
            else if (!t->flags233.b1) SoundSystem_PlayAt(0x42, &(*(V3 *)&t->pos), 0);
            o = g->base.owner;
            if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
            set_anim(o, 0x47, 1);
            g->base.flags.half.f6 = 7;
        } else {
            CombatActivity_SetState5(g);
        }
    }
}

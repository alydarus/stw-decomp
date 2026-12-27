/* 80282988 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act27_PowerAttackCentered_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
struct V4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "match/anim_clip.h"
struct Skeleton { char p0[0xc]; AnimClip *anim_data[1]; };
struct PowerState { char p0[0x1d]; u8 guard; };
/* the one that strikes */
/* functions of this file on the shared Character */
struct Fighter : Character {
    void Play(int m, float from, float r, u8 loop) {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = m;
        anim.time = from;
        anim.speed = r;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b0 = loop;
        MatrixBlock_StartClip(&anim, &anim);
    }
    AnimClip *Current() {
        AnimClip *m = anim.skeleton->anim_data[anim.clip_id];
        return m;
    }
};
/* the one that is struck */
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44();
};
/* a strike that holds on to its victim for a while */
struct Act27_PowerAttackCentered {
    ActivityData base; char p10[0x18 - 0x10];
    Character *victim;
    u32 victimId;
    char p20[0x3a - 0x20];
    Bits8 follow_flags;    /* b0 keep turning to the victim */
    u8 x3b;
    float timeLeft;
    char p40[0x51 - 0x40];
    u8 thrown;
    u8 holding;
};
struct Clock { float now, step; char p8[8]; };
extern Clock D_80360434;
extern "C" {
void CombatActivity_SetState5(Act27_PowerAttackCentered *);
void CombatActivity_AimAndStepToTarget(Act27_PowerAttackCentered *);
void CombatActivity_SetState3(Act27_PowerAttackCentered *);
void CombatActivity_SetState4(Act27_PowerAttackCentered *);
u8 Act27_PowerAttackCentered_HitsVictim(Act27_PowerAttackCentered *);
u8 PowerState_is_power_ready(PowerState *);
u8 PlayerProgress_HasPowerAttack(void *, int);
u8 PowerAttackCentered_CheckVictimResists(Act27_PowerAttackCentered *, float *, u8 *);
void Activities_StartFrazzledByPower(Bits8 *, Character *, float);
void Activities_StartPowerAttackResist(Bits8 *, Character *, float);
void Act27_PowerAttackCentered_StartHoldEffects(Act27_PowerAttackCentered *);
void PowerState_spend_power(PowerState *, int);
void Character_TakePowerAttackHit(Character *, Character *);
void Act27_PowerAttackCentered_EndHold(Act27_PowerAttackCentered *);
void Act27_PowerAttackCentered_UpdateHoldEffects(Act27_PowerAttackCentered *);
void Update__25Act27_PowerAttackCenteredFv(Act27_PowerAttackCentered *s);
}
static inline float Squared(float v) { return v * v; }
/* the victim may be gone and its place taken by another */
static inline u8 HasVictim(Act27_PowerAttackCentered *s) {
    if (!s->victim) return 0;
    if (s->victimId != s->victim->uid) {
        s->victim = 0;
        return 0;
    }
    return 1;
}
/* works out whether the strike reaches its victim */
struct HitTest {
    u8 hits;
    /* with its power running the victim is only hit when PlayerProgress_HasPowerAttack allows it */
    void WithPower(Act27_PowerAttackCentered *s) {
        u8 guards;
        Character *v;
        u8 open;
        hits = 0;
        open = hits;
        v = s->victim;
        guards = hits;
        if (v->flags5d0.b1 && v->power) guards = 1;
        if (guards && PowerState_is_power_ready(v->power)) open = 1;
        if (open && PlayerProgress_HasPowerAttack(((void *)s->victim->progress), s->victim->weapon_kind)) hits = 1;
    }
    void Plain(Act27_PowerAttackCentered *s) {
        hits = 1;
        Character *v = s->victim;
        if (!v->flags5d0.b2) {
            u8 powered = 0;
            bool powers = v->power && v->flags5d0.b1;
            if (powers && v->power->guard) powered = hits;
            if (!powered) hits = 0;
        }
    }
};
static inline void EndActivity(Character *v) {
    v->activity.data.flags.half.f1 = 1;
    v->activity.data.flags.half.f4 = 1;
    v->activity.data.flags.half.f11 = 1;
}
/* one step of the strike */
void Update__25Act27_PowerAttackCenteredFv(Act27_PowerAttackCentered *s) {
    AnimClip *motion;
    Character *f;
    if (!HasVictim(s)) s->follow_flags.b0 = 0;
    if (s->follow_flags.b0) {
        Character *v = s->victim;
        Character *me = s->base.owner;
        V4 gap;
        V4 way;
        V4 *g = &gap;
        V4 *w = &way;
        g->Set(me->pos.x - v->pos.x, me->pos.y - v->pos.y, me->pos.z - v->pos.z);
        *w = *g;
        if (Squared(w->x) + Squared(w->y) + Squared(w->z) > 25.0f) {
            v->flags5d0.b3 = 0;
            s->follow_flags.b0 = 0;
            CombatActivity_SetState5(s);
        }
    }
    if (s->follow_flags.b0) {
        Character *v = s->victim;
        if (v->flags234.b0 && v->char_type != 0x3f && v->char_type != 0x48) {
            v->flags5d0.b3 = 0;
            s->victim = 0;
            s->follow_flags.b0 = 0;
        }
    }
    f = s->base.owner;
    motion = ((Fighter *)f)->Current();
    switch (s->base.flags.half.f6) {
    case 2:
        if (s->follow_flags.b0) CombatActivity_AimAndStepToTarget(s);
        if (s->base.owner->anim.time >= (float)motion->meta.impact.start_pain * 0.05f) CombatActivity_SetState3(s);
        break;
    case 3:
        if (s->follow_flags.b0 && s->base.flags.half.f6 == 3) CombatActivity_AimAndStepToTarget(s);
        if (s->base.owner->anim.time >= motion->meta.impact.impact_time) {
            if (Act27_PowerAttackCentered_HitsVictim(s)) {
                CombatActivity_SetState4(s);
                if (s->victim) {
                    HitTest test;
                    u8 holds;
                    if (((CharacterCalls *)s->victim)->v44()) test.WithPower(s);
                    else test.Plain(s);
                    if (test.hits) ((CharacterCalls *)s->victim)->v44();
                    holds = 1;
                    if (test.hits) s->thrown = PowerAttackCentered_CheckVictimResists(s, &s->timeLeft, &holds);
                    if (holds) {
                        EndActivity(s->victim);
                        if (!s->thrown) Activities_StartFrazzledByPower(&s->victim->activity.data.flags.byte.hi, s->base.owner, s->timeLeft);
                        else Activities_StartPowerAttackResist(&s->victim->activity.data.flags.byte.hi, s->base.owner, s->timeLeft);
                        {
                            Character *me = s->base.owner;
                            float now = me->anim.time;
                            int same = me->anim.clip_id;
                            ((Fighter *)me)->Play(same, now, 0.0f, 0);
                        }
                        s->holding = 1;
                        Act27_PowerAttackCentered_StartHoldEffects(s);
                        PowerState_spend_power(s->base.owner->power, 100);
                    }
                }
            } else {
                CombatActivity_SetState5(s);
            }
        }
        break;
    case 4:
        if (f->anim.time >= 0.05f * (float)motion->meta.impact.end_pain) {
            f->flags5d0.b7 = f->flags5d0.b5 = f->flags5d0.b6 = 0;
            CombatActivity_SetState5(s);
        }
        break;
    case 6:
        break;
    case 8:
        break;
    }
    if (s->holding) {
        if (s->victim) s->timeLeft = s->timeLeft - D_80360434.step;
        if (s->timeLeft < 0.0f || !s->victim) {
            s->holding = 0;
            s->base.owner->anim.speed = 1.0f;
            if (s->victim) {
                s->victim->flags5d0.b3 = 0;
                if (!s->thrown) Character_TakePowerAttackHit(s->victim, s->base.owner);
            }
            Act27_PowerAttackCentered_EndHold(s);
        } else {
            Act27_PowerAttackCentered_UpdateHoldEffects(s);
        }
    }
}

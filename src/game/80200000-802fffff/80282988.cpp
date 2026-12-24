/* 80282988 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80282988 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
struct Vec4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
struct Motion {
    char p0[0x32];
    u8 strikeFrame;
    u8 endFrame;
    char p34[4];
    float length;
};
struct MotionSet { char p0[0xc]; Motion *motion[1]; };
struct Power { char p0[0x1d]; u8 x1d; };
/* the one that strikes */
struct Fighter {
    char p0[0x14];
    float x, y, z;
    char p20[0xc0 - 0x20];
    Power *power;
    char pc4[0xe0 - 0xc4];
    char timer[0x188 - 0xe0];
    MotionSet *motions;
    char p18c[0x194 - 0x18c];
    int frame;
    float time;
    float rate;
    char p1a0[0x1ac - 0x1a0];
    int motion;
    Bits x1b0;
    char p1b1[0x5d0 - 0x1b1];
    Bits x5d0;
    void Play(int m, float from, float r, u8 loop) {
        if (x1b0.b0) ActorAnimView_CaptureBlendPose(timer);
        motion = m;
        time = from;
        rate = r;
        frame = (int)(time / 0.05f);
        x1b0.b0 = loop;
        MatrixBlock_StartClip(timer, timer);
    }
    Motion *Current() {
        Motion *m = motions->motion[motion];
        return m;
    }
};
/* the one that is struck */
struct Victim {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual u8 v44();
    char p4[2];
    u16 id;
    char p8[0x14 - 8];
    float x, y, z;
    char p20[0xbc - 0x20];
    void *brain;
    Power *power;
    int type;
    char pc8[0x234 - 0xc8];
    Bits x234;
    char p235[0x24c - 0x235];
    Bits activity;
    Bits activity2;
    char p24e[0x5d0 - 0x24e];
    Bits x5d0;
    char p5d1[0x5f4 - 0x5d1];
    int x5f4;
};
/* a strike that holds on to its victim for a while */
struct Strike {
    u16 b15 : 1, b14 : 1, b13 : 1, b12 : 3;
    u16 phase : 4;
    u16 rest : 6;
    char p2[2];
    Fighter *owner;
    char p8[0x18 - 8];
    Victim *victim;
    u32 victimId;
    char p20[0x3a - 0x20];
    Bits x3a;
    u8 x3b;
    float timeLeft;
    char p40[0x51 - 0x40];
    u8 thrown;
    u8 holding;
};
struct Clock { float now, step; char p8[8]; };
extern Clock D_80360434;
extern "C" {
void CombatActivity_SetState5(Strike *);
void CombatActivity_FollowTarget(Strike *);
void CombatActivity_SetState3(Strike *);
void CombatActivity_SetState4(Strike *);
u8 fn_80282f1c(Strike *);
u8 PowerState_is_rage_full(Power *);
u8 PlayerProgress_IsWeaponEnabled(void *, int);
u8 fn_80282320(Strike *, float *, u8 *);
void Activities_StartFrazzedByPower(Bits *, Fighter *, float);
void fn_8001f654(Bits *, Fighter *, float);
void fn_802830ec(Strike *);
void PowerState_spend_rage(Power *, int);
void Character_TakePowerAttackHit(Victim *, Fighter *);
void fn_8028396c(Strike *);
void fn_80283760(Strike *);
void fn_80282988(Strike *s);
}
static inline float Squared(float v) { return v * v; }
/* the victim may be gone and its place taken by another */
static inline u8 HasVictim(Strike *s) {
    if (!s->victim) return 0;
    if (s->victimId != s->victim->id) {
        s->victim = 0;
        return 0;
    }
    return 1;
}
/* works out whether the strike reaches its victim */
struct HitTest {
    u8 hits;
    /* with its power running the victim is only hit when PlayerProgress_IsWeaponEnabled allows it */
    void WithPower(Strike *s) {
        u8 guards;
        Victim *v;
        u8 open;
        hits = 0;
        open = hits;
        v = s->victim;
        guards = hits;
        if (v->x5d0.b1 && v->power) guards = 1;
        if (guards && PowerState_is_rage_full(v->power)) open = 1;
        if (open && PlayerProgress_IsWeaponEnabled(s->victim->brain, s->victim->x5f4)) hits = 1;
    }
    void Plain(Strike *s) {
        hits = 1;
        Victim *v = s->victim;
        if (!v->x5d0.b2) {
            u8 powered = 0;
            bool powers = v->power && v->x5d0.b1;
            if (powers && v->power->x1d) powered = hits;
            if (!powered) hits = 0;
        }
    }
};
static inline void EndActivity(Victim *v) {
    v->activity.b1 = 1;
    v->activity.b4 = 1;
    v->activity2.b3 = 1;
}
/* one step of the strike */
void fn_80282988(Strike *s) {
    Motion *motion;
    Fighter *f;
    if (!HasVictim(s)) s->x3a.b0 = 0;
    if (s->x3a.b0) {
        Victim *v = s->victim;
        Fighter *me = s->owner;
        Vec4 gap;
        Vec4 way;
        Vec4 *g = &gap;
        Vec4 *w = &way;
        g->Set(me->x - v->x, me->y - v->y, me->z - v->z);
        *w = *g;
        if (Squared(w->x) + Squared(w->y) + Squared(w->z) > 25.0f) {
            v->x5d0.b3 = 0;
            s->x3a.b0 = 0;
            CombatActivity_SetState5(s);
        }
    }
    if (s->x3a.b0) {
        Victim *v = s->victim;
        if (v->x234.b0 && v->type != 0x3f && v->type != 0x48) {
            v->x5d0.b3 = 0;
            s->victim = 0;
            s->x3a.b0 = 0;
        }
    }
    f = s->owner;
    motion = f->Current();
    switch (s->phase) {
    case 2:
        if (s->x3a.b0) CombatActivity_FollowTarget(s);
        if (s->owner->time >= (float)motion->strikeFrame * 0.05f) CombatActivity_SetState3(s);
        break;
    case 3:
        if (s->x3a.b0 && s->phase == 3) CombatActivity_FollowTarget(s);
        if (s->owner->time >= motion->length) {
            if (fn_80282f1c(s)) {
                CombatActivity_SetState4(s);
                if (s->victim) {
                    HitTest test;
                    u8 holds;
                    if (s->victim->v44()) test.WithPower(s);
                    else test.Plain(s);
                    if (test.hits) s->victim->v44();
                    holds = 1;
                    if (test.hits) s->thrown = fn_80282320(s, &s->timeLeft, &holds);
                    if (holds) {
                        EndActivity(s->victim);
                        if (!s->thrown) Activities_StartFrazzedByPower(&s->victim->activity, s->owner, s->timeLeft);
                        else fn_8001f654(&s->victim->activity, s->owner, s->timeLeft);
                        {
                            Fighter *me = s->owner;
                            float now = me->time;
                            int same = me->motion;
                            me->Play(same, now, 0.0f, 0);
                        }
                        s->holding = 1;
                        fn_802830ec(s);
                        PowerState_spend_rage(s->owner->power, 100);
                    }
                }
            } else {
                CombatActivity_SetState5(s);
            }
        }
        break;
    case 4:
        if (f->time >= 0.05f * (float)motion->endFrame) {
            f->x5d0.b7 = f->x5d0.b5 = f->x5d0.b6 = 0;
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
            s->owner->rate = 1.0f;
            if (s->victim) {
                s->victim->x5d0.b3 = 0;
                if (!s->thrown) Character_TakePowerAttackHit(s->victim, s->owner);
            }
            fn_8028396c(s);
        } else {
            fn_80283760(s);
        }
    }
}

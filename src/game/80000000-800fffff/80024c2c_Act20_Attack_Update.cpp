/* 80024c2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act20_Attack_Update */
/* Field names: attack_state, char_type, skeleton (character_generated.h). */
//CPP
#include "match/ctx.h"

/* Attack activity, once per frame (windup, strike, recover).
   Type() is the accessor of the character type (Character+0xc4, int as in the exact siblings), used at both places that
   read it (0x80024c80 and case 2). */
struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct H16 { u16 h0 : 6, h6 : 4, h10 : 6; };
struct OV {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual bool isBusy();
};
struct Anim;
struct Rig { char p0[0xc]; Anim *anims[0x184]; };     /* skeleton_generated.h */
struct Stats { char p0[0x5b]; u8 reach; char p5c[0x79 - 0x5c]; B8 f79; };
struct Grab { char p0[0x12c]; int held; };
struct Owner : OV {
    char p4[0xc4 - 4];
    int char_type;
    char pc8[0x188 - 0xc8];
    Rig *skeleton;
    char p18c[0x198 - 0x18c];
    f32 t1;
    char p19c[0x1ac - 0x19c];
    int state;
    char p1b0[0x235 - 0x1b0];
    B8 f235;
    char p236[0x310 - 0x236];
    Stats *stats;
    char p314[0x348 - 0x314];
    int attack_state;
    char p34c[0x548 - 0x34c];
    Grab *grab;
    int Type() const { return char_type; }
};
struct Target { char p0[6]; u16 id; char p8[0x234 - 8]; B8 f234; char p235[0x340 - 0x235]; s8 muller_count_a; s8 muller_count_b; };
struct Anim { char p0[0x30]; u8 hi : 1, kind : 7; char p31; u8 start; u8 end; char p34[4]; f32 hitEnd; };
inline bool tooFar(Target *t, u8 r) { u8 r2 = (r * 5) >> 1; if (t->muller_count_a >= r || t->muller_count_b >= r2) return true; return false; }
struct Attack {
    H16 fl;
    char p2[2];
    Owner *owner;
    char p8[0x18 - 8];
    Target *tgt;
    u32 tgtId;
    char p20[0x3a - 0x20];
    B8 f3a;
    u8 x3b;
    char p3c[0x70 - 0x3c];
    B8 f70;
    char p71[3];
    int knock;
    u16 blow_flags;
};
extern u8 sda_m7ffc;
extern "C" {
void UpdateCharge__11Actb7_ThrowFv(Attack *);
void fn_80025330(Attack *, Anim *);
void Act20_Attack_UpdateChainWindow(Attack *, Anim *);
void CombatActivity_DropTargetKeepGoal(Attack *);
void CombatActivity_CheckBlocked(Attack *);
void CombatActivity_StartWeaponTrail(Attack *);
void CombatActivity_FollowTarget(Attack *);
void SetState6_Recoil__14CombatActivityFv(Attack *);
void CombatActivity_PlaySwingSound(Attack *);
void Act20_Attack_HitGroundSlamArea(Attack *);
u8 Test__4BlowFUc(Attack *, u8);
void Act20_Attack_StartLinkedAnim(Attack *);
void Tactics_ClearMullerCounts(Stats **);
}

extern "C" void Act20_Attack_Update(Attack *a)
{
    if (a->tgt && a->tgtId != a->tgt->id) a->tgt = 0;
    if (a->knock) UpdateCharge__11Actb7_ThrowFv(a);
    int type = a->owner->Type();
    Anim *w = a->owner->skeleton->anims[a->owner->state];
    if (type == 0) {
        fn_80025330(a, w);
        Act20_Attack_UpdateChainWindow(a, w);
        CombatActivity_DropTargetKeepGoal(a);
    }
    CombatActivity_CheckBlocked(a);
    switch (a->fl.h6) {
    case 2:
        CombatActivity_StartWeaponTrail(a);
        if (a->f3a.b0) CombatActivity_FollowTarget(a);
        if (!(a->blow_flags & 0x100) && a->f3a.b0 && a->tgt) {
            Owner *o = a->owner;
            if (o->Type() && !o->stats->f79.b6) {
                if (a->x3b > (sda_m7ffc >> 1) && !a->tgt->f234.b0 && o->grab && o->grab->held == 0) {
                    SetState6_Recoil__14CombatActivityFv(a);
                    return;
                }
                if (!o->isBusy() && tooFar(a->tgt, a->owner->stats->reach)) {
                    SetState6_Recoil__14CombatActivityFv(a);
                    return;
                }
            }
        }
        if (w->kind == 1 && a->owner->t1 >= (f32)w->start * 0.05f) {
            a->fl.h6 = 3;
            if (a->owner->state == 0x40 || a->owner->state == 0x4b) a->owner->attack_state = 0;
            else a->owner->attack_state = 3;
            CombatActivity_PlaySwingSound(a);
            Act20_Attack_HitGroundSlamArea(a);
        }
        break;
    case 3:
        if (w->kind == 1) {
            if (a->f3a.b0 && a->fl.h6 == 3) CombatActivity_FollowTarget(a);
            a->f70.b0 |= Test__4BlowFUc(a, a->blow_flags);
            if (a->owner->t1 >= w->hitEnd) {
                a->fl.h6 = 4;
                if (a->owner->state == 0x40 || a->owner->state == 0x4b) a->owner->attack_state = 0;
                else a->owner->attack_state = 3;
                if (a->f70.b0) Act20_Attack_StartLinkedAnim(a);
            }
        }
        break;
    case 4:
        if (w->kind == 1) {
            if (a->owner->t1 >= (f32)w->end * 0.05f) {
                a->fl.h6 = 5;
                a->owner->f235.b4 = 0;
                Tactics_ClearMullerCounts(&a->owner->stats);
                a->owner->attack_state = 0;
            }
            a->f70.b0 |= Test__4BlowFUc(a, a->blow_flags);
        }
        break;
    case 8:
        break;
    case 6:
        if (++a->x3b > 3) {
            ((B8 *)a)->b2 = 1;
            ((B8 *)a)->b1 = 1;
        }
        break;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Stats, AT(Stats, reach, Shared_BattleStats, max_muller_count) && AT(Stats, f79, Shared_BattleStats, flags79));
SAME_LAYOUT(Grab, AT(Grab, held, Shared_CombatManager, script_override));
SAME_LAYOUT(Owner, AT(Owner, char_type, Shared_Character, char_type) && AT(Owner, skeleton, Shared_Character, anim.skeleton) && AT(Owner, t1, Shared_Character, anim.time) &&
    AT(Owner, state, Shared_Character, anim.clip_id) && AT(Owner, f235, Shared_Character, flags235) && AT(Owner, stats, Shared_Character, health.stats) &&
    AT(Owner, attack_state, Shared_Character, health.attack_state) && AT(Owner, grab, Shared_Character, combat_mgr));
SAME_LAYOUT(Target, AT(Target, id, Shared_Character, uid) && AT(Target, f234, Shared_Character, flags234) && AT(Target, muller_count_a, Shared_Character, health.muller_count_a) &&
    AT(Target, muller_count_b, Shared_Character, health.muller_count_b));
SAME_LAYOUT(Attack, AT(Attack, fl, Shared_ActivityData, flags) && AT(Attack, owner, Shared_ActivityData, owner));

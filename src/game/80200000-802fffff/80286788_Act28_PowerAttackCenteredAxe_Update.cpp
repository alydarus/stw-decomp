/* 80286788 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act28_PowerAttackCenteredAxe_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 802867ac..802867c4 indexes anim_data directly. GC 80286ba8 and 80286fb4 form victim+0x14 without another null test.
 * GC 80286e60..80286e70 retains the flag store after the full-ring error path, as in 802823d8.
 * GC 80282988 identifies Strike.victim at +0x18. Character fields follow w6_types.h and CT_ARES is 0x34 in game_enums.h. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
#include "match/G1/pool_8030f148.h"
#include "match/G1/ringm_b.h"
#include "match/anim_clip.h"
struct MsgRing {
    struct Slot slot[10];
    u32 pending;
    u8 pad[9];
    u8 live;
    s8 write;
    void cancel(int type) {
        int k;
        for (k = 0; k < 10; k++) {
            struct Slot *p = &slot[k];
            if (!p->isfree && p->type == type) {
                p->isfree = 1;
                p->type = 1;
                p->flag = 0;
                live--;
                break;
            }
        }
    }
    struct Slot *alloc(int type) {
        s8 start = write;
        s8 k = start;
        do {
            struct Slot *p = &slot[k];
            if (p->isfree) {
                p->isfree = 0;
                p->flag = 0;
                p->listeners = 0;
                p->type = type;
                live++;
                write = k + 1;
                if (write == 10) write = 0;
                return p;
            }
            k++;
            if (k == 10) k = 0;
        } while (k != start);
        Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
        Debug_FlushPrint_stub();
        return 0;
    }
    struct Slot *post(int type) {
        if (pending & type) cancel(type);
        pending |= type;
        return alloc(type);
    }
};
struct Mgr { u8 on; char p1[7]; MsgRing m; };
struct F8 {
    u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1;
};
struct V3 {
    f32 x, y, z;
};
struct Tm {
    char d[0x10];
};
struct C0 {
    char p[0x1d];
    u8 b1d;
};
struct TB {
    char pad[0xc];
    AnimClip *anim_data[0x184];
};
struct VV {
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
};
struct Act {
    F8 f0;
    F8 f1;
    void stun() { f0.a1 = 1; f0.a4 = 1; f1.a3 = 1; }
};
struct O : VV {
    u16 h4, uid;
    char p8[0xc];
    V3 pos;
    char p20[0xbc - 0x20];
    void *progress;
    C0 *power;
    int char_type;
    char pc8[0xe0 - 0xc8];
    Tm tm;
    char pf0[0x188 - 0xf0];
    TB *skeleton;
    char *bone_matrices;
    char p190[4];
    int n;
    f32 anim_time;
    f32 animSpeed;
    f32 v1a0;
    f32 v1a4;
    int n2;
    int anim_id;
    F8 f1b0;
    char p1b1[0x23b - 0x1b1];
    F8 f23b;
    char p23c[0x24c - 0x23c];
    Act act;
    char p24e[0x30c - 0x24e];
    F8 f30c;
    char p30d[0x548 - 0x30d];
    Mgr *combat_mgr;
    char p54c[0x5d0 - 0x54c];
    union { F8 flags5d0; u8 b5d0; };
    char p5d1[0x5f4 - 0x5d1];
    int weapon_kind;
};
struct T {
    unsigned short a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, f:4;
    unsigned short pad;
    O *o;
    char p8[0x10];
    O *victim;
    u32 victimId;
    char p20[0x1a];
    F8 f3a;
    char p3b;
    f32 f3c;
    f32 v40;
    u8 b44;
    u8 b45;
    char p46[2];
    f32 v48;
};
struct TM {
    f32 a, dt, pad[2];
};
extern TM D_80360434;
extern f32 sda13_m7528;
extern char *g_world;
extern void *g_effects;
extern void *sda13_m62a8;
extern char D_803af484[], D_803a871c[], D_8038d9e0[];
extern "C" {
    void CombatActivity_AimAndStepToTarget(T *);
    u8 PowerState_is_power_ready(C0 *);
    u8 PlayerProgress_HasPowerAttack(void *, int);
    u8 PowerAttackCentered_CheckVictimResists(T *, f32 *, u8 *);
    void Activities_StartPowerAttackResist(Act *, O *, f32);
    void Activities_StartPowerAttackVictimHeld(Act *);
    void Pause__28Act28_PowerAttackCenteredAxeFv(T *);
    void PowerState_spend_power(C0 *, int);
    void CameraState_Shake(void *, int);
    void SoundSystem_PlayStreamAt(int, V3 *);
    void PowerDusts_Start(void *, V3 *, int, int);
    void SceneLighting_SetAlpha(void *, u8);
    void SceneLighting_RestoreColour(void *);
    void SpriteEffectsManager_StartDustPowerAttack(void *, V3 *);
    void SpriteEffectsManager_StartImpactPowerAttack(void *, V3 *);
    void LightList_StartPowerFlash(void *, V3 *, f32);
    void Activities_StartImpactInAirFromWithVelocity(Act *, O *, V3 *, int);
    void Activities_StartImpactAnimFrom(Act *, O *, int, int, int);
    void SoundEvents_PlayOnCharacter(void *, int, O *);
    void Ares_FlareEffect0(void *, int);
}
static inline AnimClip *curAnim(O *o) {
    AnimClip *clip = o->skeleton->anim_data[o->anim_id];
    return clip;
}
static inline V3 *getPos(O *o) {
    V3 *pos = &o->pos;
    return pos;
}
static inline bool HasVictim(T *t) {
    if (t->victim == 0) return false;
    if (t->victimId != t->victim->uid) {
        t->victim = 0;
        return false;
    }
    return true;
}
static inline u8 canA(T *t) {
    u8 a, b, c;
    O *p;
    p = t->victim;
    a = 0;
    b = a;
    c = 0;
    if (p->flags5d0.a1 && p->power) c = 1;
    if (c) {
        if (PowerState_is_power_ready(p->power)) b = 1;
    }
    if (b) {
        if (PlayerProgress_HasPowerAttack(t->victim->progress, t->victim->weapon_kind)) a = 1;
    }
    return a;
}
static inline u8 canB(T *t) {
    u8 a, c;
    O *p;
    p = t->victim;
    a = 1;
    if (!(p->b5d0 >> 5 & 1)) {
        c = 0;
        if (p->power && (p->b5d0 >> 6 & 1) && p->power->b1d) c = a;
        if (!c) a = 0;
    }
    return a;
}
static inline u8 grab(T *t) {
    u8 a;
    if (t->victim->v44()) a = canA(t);
    else a = canB(t);
    if (a) t->victim->v44();
    return a;
}
static inline void alpha(u8 v) {
    if (v >= 0x80) SceneLighting_RestoreColour(D_8038d9e0);
    else SceneLighting_SetAlpha(D_8038d9e0, v);
}
static inline void msg(T *t) {
    Mgr *c;
    t->o->flags5d0.a3 = 0;
    t->victim->act.stun();
    if (t->victim->flags5d0.a2) Activities_StartImpactAnimFrom(&t->victim->act, t->o, 3, 4, 0);
    else Activities_StartImpactAnimFrom(&t->victim->act, t->o, 3, 3, 0);
    if (t->victim->char_type == CT_ARES && sda13_m62a8) {
        SoundEvents_PlayOnCharacter(D_803af484, 0x8e, t->victim);
        Ares_FlareEffect0(sda13_m62a8, 0x28);
    }
    c = t->victim->combat_mgr;
    if (c && c->on) c->m.post(0x1000)->flag = 1;
}
extern "C" void Update__28Act28_PowerAttackCenteredAxeFv(T *t) {
    O *o;
    AnimClip *e;
    o = t->o;
    e = curAnim(o);
    o->f30c.a0 = 1;
    if (!HasVictim(t)) t->f3a.a0 = 0;
    switch (t->f) {
    case 0: {
        if (t->f3a.a0) CombatActivity_AimAndStepToTarget(t);
        f32 lim;
        lim = 0.0f;
        if (t->victim) {
            if (grab(t)) lim = sda13_m7528;
        }
        if (t->o->anim_time >= e->meta.impact.impact_time - lim) {
            t->f = 1;
            PowerState_spend_power(t->o->power, 100);
            if (t->victim) {
                u8 flag;
                flag = 1;
                t->victim->act.stun();
                if (grab(t)) t->b45 = PowerAttackCentered_CheckVictimResists(t, &t->v48, &flag);
                if (t->b45) {
                    if (flag) Activities_StartPowerAttackResist(&t->victim->act, t->o, t->v48);
                    Pause__28Act28_PowerAttackCenteredAxeFv(t);
                } else {
                    Activities_StartPowerAttackVictimHeld(&t->victim->act);
                }
            }
            if (!t->b45) {
                t->f3c = 0.0f;
                CameraState_Shake(D_803a871c, 1);
                t->b44 = 0x10;
                SoundSystem_PlayStreamAt(0x76, getPos(t->o));
            }
        }
        break;
    }
    case 1:
        t->f3c = t->f3c - D_80360434.dt;
        if (t->f3c <= 0.0f) {
            PowerDusts_Start(g_world + 0x178, getPos(t->victim), 0, 0);
            t->f = 2;
            t->v40 = 0.25f;
        }
        t->b44 += 2;
        alpha(t->b44);
        break;
    case 2:
        t->v40 = t->v40 - D_80360434.dt;
        if (t->v40 <= 0.0f) {
            if (t->victim) {
                V3 *pp;
                int i;
                pp = getPos(t->victim);
                SpriteEffectsManager_StartDustPowerAttack(g_effects, pp);
                for (i = 0; i < 2; i++) SpriteEffectsManager_StartImpactPowerAttack(g_effects, pp);
                LightList_StartPowerFlash(D_8038d9e0, getPos(t->victim), 1.0f);
                if (t->b45) {
                    msg(t);
                } else {
                    CameraState_Shake(D_803a871c, 6);
                    {
                        V3 v;
                        v.x = 0.0f;
                        v.y = 20.0f;
                        v.z = 0.0f;
                        t->victim->act.stun();
                        Activities_StartImpactInAirFromWithVelocity(&t->victim->act, t->o, &v, 0);
                    }
                    t->victim->f23b.a2 = 1;
                }
            }
            t->f = 3;
        }
        t->b44 += 2;
        alpha(t->b44);
        break;
    case 3:
        t->b44 += 2;
        alpha(t->b44);
        break;
    case 4:
        t->f3c = t->f3c - D_80360434.dt;
        if (t->f3c <= 0.0f) {
            PowerDusts_Start(g_world + 0x178, getPos(t->victim), 0, 0);
            t->v40 = 0.25f;
            t->f = 2;
        }
        SceneLighting_SetAlpha(D_8038d9e0, t->b44);
        break;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(MsgRing, AT(MsgRing, slot, Shared_MsgRing, slot) && AT(MsgRing, pending, Shared_MsgRing, posted_types) && AT(MsgRing, live, Shared_MsgRing, live) &&
    AT(MsgRing, write, Shared_MsgRing, write) && sizeof(MsgRing) == sizeof(Shared_MsgRing));
SAME_LAYOUT(Mgr, AT(Mgr, on, Shared_CombatManager, active) && AT(Mgr, m, Shared_CombatManager, ring));
SAME_LAYOUT(Tm, AT(Tm, d, Shared_AnimPlayer, rows));
SAME_LAYOUT(Act, AT(Act, f0, Shared_ActivityData, flags) && AT(Act, f1, Shared_ActivityData, flags.byte.lo));
SAME_LAYOUT(O, AT(O, h4, Shared_Character, x4) && AT(O, uid, Shared_Character, uid) && AT(O, pos, Shared_Character, pos) &&
    AT(O, progress, Shared_Character, progress) && AT(O, power, Shared_Character, power) && AT(O, char_type, Shared_Character, char_type) &&
    AT(O, tm, Shared_Character, anim) && AT(O, skeleton, Shared_Character, anim.skeleton) && AT(O, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AT(O, n, Shared_Character, anim.frame) && AT(O, anim_time, Shared_Character, anim.time) && AT(O, animSpeed, Shared_Character, anim.speed) &&
    AT(O, v1a0, Shared_Character, anim.loop_start) && AT(O, v1a4, Shared_Character, anim.loop_length) && AT(O, n2, Shared_Character, anim.loop_end_frame) &&
    AT(O, anim_id, Shared_Character, anim.clip_id) && AT(O, f1b0, Shared_Character, anim.flags) && AT(O, f23b, Shared_Character, flags23b) &&
    AT(O, act, Shared_Character, activity) && AT(O, f30c, Shared_Character, state30c) && AT(O, combat_mgr, Shared_Character, combat_mgr) &&
    AT(O, weapon_kind, Shared_Character, weapon_kind));
SAME_LAYOUT(T, AT(T, pad, Shared_ActivityData, x2) && AT(T, o, Shared_ActivityData, owner));

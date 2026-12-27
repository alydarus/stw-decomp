/* 801c7ef0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Actbf_ExplosiveDeathFP9CharacterP1GUcUc; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the entity uid as in
   character_generated.h; owner, id and target of the activity as in gc_types.h and 801c9b90. */
//CPP
#include "match/ctx.h"

#include "include/sound.h"
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x54]; struct F8 f54; } Q544;
typedef struct { char p[0x77]; struct F8 f77; } Q310;
typedef struct { char p[0x77]; u8 b0 : 2, m : 2, b4 : 4; } Q310b;
typedef struct {
    char p[0x14];
    char pos[0xe0 - 0x14];
    char anim[0x194 - 0xe0];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end, anim_id;
    struct F8 f1b0;
    char p1b1[0x22c - 0x1b1];
    f32 corpse_time;
    char p230[0x233 - 0x230];
    struct F8 f233;
    struct F8 f234;
    char p235[0x308 - 0x235];
    struct F8 f308;
    char p309[0x30c - 0x309];
    struct F8 f30c;
    char p30d[0x310 - 0x30d];
    Q310b *stats;
    char p314[0x31a - 0x314];
    short hp;
    char p31c[0x450 - 0x31c];
    char path[0x544 - 0x450];
    Q544 *order_next;
} Character;
typedef struct { char p0[6]; u16 uid; } G;
struct VO {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void *f98();
};
/* what an actor is doing; vtable 0x80311958 */
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, state : 4, f10 : 1, f11 : 1;
    Character *actor;
    int kind;
    virtual ~Activity();
    Activity(Character *a, int kind) : f2(0), f3(0), f4(1), f5(0), f11(0), actor(a), kind(kind) {}
};
/* vtable 0x8032ff00 */
struct Actbf_ExplosiveDeath : Activity {
    G *target;
    int target_uid;
    f32 x18;
    char p1c[0x28 - 0x1c];
    u8 x28;
    char p29[3];
    VO *x2c;
    int x30;
    FxHandle trail;
    Actbf_ExplosiveDeath(Character *a, G *g, u8 f, u8 s);
    virtual ~Actbf_ExplosiveDeath();
};
typedef Actbf_ExplosiveDeath O;
extern "C" {
extern char D_803c8678[];
extern int sda_m6630;
void Actbf_ExplosiveDeath_find_target(O *);
void Character_ApplyDamage(Character *, int, void *, int);
void Actbf_ExplosiveDeath_join_group_21(O *);
void Light__5BurnsFP9CharactersfPv(void *, Character *, int, f32, G *);
f32 Rng_float(void *);
void *SoundTables_PickCharacterSound(Character *, int);
void FxHandle_attach(FxHandle *, void *);
void FxHandle_play(FxHandle *, void *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void Path_SetGoal(void *, void *, int);
void Actbf_ExplosiveDeath_pick_turn(O *);
}
static inline void setState(Character *p, int s) {
    if (p->f1b0.a0) ActorAnimView_CaptureBlendPose(p->anim);
    p->anim_id = s;
    p->anim_time = 0.0f;
    p->anim_rate = 1.0f;
    p->anim_frame = (int)(p->anim_time / 0.05f);
    p->f1b0.a0 = 1;
    p->anim_time_prev = p->anim_time;
    p->anim_frame_end = p->anim_frame + 2;
    { f32 e = 0.05f * (f32)p->anim_frame_end; p->anim_frame_err = e - p->anim_time_prev; }
    MatrixBlock_StartClip(p->anim, p->anim);
}
Actbf_ExplosiveDeath::Actbf_ExplosiveDeath(Character *a, G *g, u8 f, u8 s) : Activity(a, 0xbf), target(0) {
    trail.sample = 0;
    trail.def = 0;
    trail.active = 0;
    trail.channel = 0;
    a->f30c.a0 = 1;
    a->f308.a2 = 0;
    x28 = 0;
    f2 = 0;
    f1 = 0;
    target = g;
    if (g) target_uid = g->uid;
    if (a->f233.a3) {
        x30 = 10;
    } else {
        Actbf_ExplosiveDeath_find_target(this);
        u8 hurt = 0;
        if (a->f233.a1 && !a->f233.a3) hurt = 1;
        if (!hurt) Character_ApplyDamage(a, a->hp, 0, 0);
        Actbf_ExplosiveDeath_join_group_21(this);
        if (x2c) {
            f3 = 0;
            s = 0;
        } else {
            f3 = 1;
        }
        if (a->f234.a0 || s) {
            if (x2c) x30 = 7;
            else x30 = 7;
        } else {
            Light__5BurnsFP9CharactersfPv(D_803c8678, a, 0, 30.0f, g);
            if (f && a->f233.a1) {
                if (a->anim_id == 1 || a->anim_id == 2) x18 = 0.1f * Rng_float(&sda_m6630) + 0.05f;
                else x18 = 0.25f * Rng_float(&sda_m6630) + 0.2f;
                x30 = 4;
            } else {
                FxHandle_attach(&trail, SoundTables_PickCharacterSound(a, 0x1e));
                if (trail.def) FxHandle_play(&trail, a->pos);
                if (f || a->stats->m == 2) {
                    x18 = 0.5f + Rng_float(&sda_m6630);
                } else {
                    f32 r = Rng_float(&sda_m6630);
                    x18 = 2.0f * r + 2.0f;
                }
                x18 = x18 - a->corpse_time;
                if (x18 > 0.0f) {
                    setState(a, 0x17);
                    if (x2c) {
                        Path_SetGoal(a->path, x2c->f98(), 0);
                        x30 = 2;
                    } else {
                        x30 = 0;
                    }
                    Actbf_ExplosiveDeath_pick_turn(this);
                    a->order_next->f54.a3 = 1;
                } else {
                    x18 = 0.25f * Rng_float(&sda_m6630);
                    x30 = 4;
                }
            }
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Q310b, AFTER(Q310b, p, Shared_BattleStats, flags77));
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, anim, Shared_Character, anim) && AT(Character, anim_frame, Shared_Character, anim.frame) &&
    AT(Character, anim_time, Shared_Character, anim.time) && AT(Character, anim_rate, Shared_Character, anim.speed) && AT(Character, anim_time_prev, Shared_Character, anim.loop_start) &&
    AT(Character, anim_frame_err, Shared_Character, anim.loop_length) && AT(Character, anim_frame_end, Shared_Character, anim.loop_end_frame) && AT(Character, anim_id, Shared_Character, anim.clip_id) &&
    AT(Character, f1b0, Shared_Character, anim.flags) && AT(Character, corpse_time, Shared_Character, corpse_time) && AT(Character, f233, Shared_Character, flags233) &&
    AT(Character, f234, Shared_Character, flags234) && AT(Character, f308, Shared_Character, flags308) && AT(Character, f30c, Shared_Character, state30c) &&
    AT(Character, stats, Shared_Character, health.stats) && AT(Character, hp, Shared_Character, health.hp) && AT(Character, path, Shared_Character, path) &&
    AT(Character, order_next, Shared_Character, order_next));
SAME_LAYOUT(G, AT(G, uid, Shared_Character, uid));
SAME_LAYOUT(Activity, AT(Activity, actor, Shared_ActivityData, owner) && AT(Activity, kind, Shared_ActivityData, id));

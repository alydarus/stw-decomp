/* 800af5b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactInAir_Update */
/* Character fields from character_generated.h, skeleton_generated.h; ground as in 800431b0; held as in 8005650c. */
//CPP
#include "match/ctx.h"

/* standing.w is copied without ever being set; the DOL does the same (stfs f31 at 0x800afa6c, f31 never written) */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct V4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Stream {
    u32 open;
    char p4[0x78 - 4];
    u32 *user;
    char p7c[0x82 - 0x7c];
    u16 playing;
    u32 id;
};
/* one sound this activity has started */
struct Sound {
    u32 id;
    u32 started;
    Bits8 x8;
    char p9[3];
    Stream **stream;
};
/* a joint of the figure as it stands now: three rows of four */
struct Joint { float m[3][4]; float x30[4]; };
struct Bounds { char p0[4]; float height; };
struct Motion {
    char p0[4];
    Bounds *bounds;
    char p8[0x30 - 8];
    u8 x30 : 1;
    u8 kind : 7;
    u8 landFrame;
};
struct Skeleton {
    char p0[4];
    int joints;
    char p8[4];
    Motion *motion[0x186];
    u8 jointOf[0x24];
};
/* what knocked the actor down */
struct Knockdown {
    ActivityData base;
    int firstMotion;
    int stage;
    Character *striker;
    u32 strikerId;
    u16 blow;
    char p22[2];
    int blowArg;
    char p28;
    Bits8 flags29;
    char p2a[2];
    Sound sound;
};
extern Joint noJoint_8038cc50[];
extern void *sda_m6a54;
extern float sda_m6dec;
extern float sda_m7778;
extern const float sda2_m6ab4;
extern "C" {
void FxHandle_update(Sound *, V3 *);
void Character_TakeImpact(Character *, u16, Character *, int, int);
void Character_SetAllianceGroupIfAlive(Character *, int);
u8 fn_80264810(Stream *);
void FxHandle_stop(Sound *);
void Character_TakeKnockdownDamage(Character *, Character *);
void Character_TakeFallDamage(Character *, float);
u8 Activity_ImpactInAir_CanGetUp(Knockdown *);
void Activity_ImpactInAir_GetUp(Knockdown *, int);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void fn_8004ab74(Character *, Character *);
void *SoundTables_PickCharacterSound(Character *, int);
void fn_801806ac(Sound *, void *);
void FxHandle_play(Sound *, V3 *);
void Character_ApplyDamage(Character *, int, void *, int);
void Order_Death_RequestGibs(void *);
void SpriteEffectsManager_StartDustImpactInAir(void *, V4 *);
void Activity_ImpactInAir_Update(Knockdown *k);
}
static inline Joint *JointOf(Character *a, int part) {
    u8 n;
    s8 c;
    if (a->anim.skeleton == 0) return noJoint_8038cc50;
    c = part;
    n = c;
    if (n < 0x23) n = a->anim.skeleton->jointOf[n];
    if (n >= a->anim.skeleton->joints) n = a->anim.skeleton->jointOf[0];
    return &((Joint *)a->anim.bone_matrices)[n];
}
static inline u8 JointNumber(Skeleton *s, int part) {
    u8 n;
    s8 c;
    if (s == 0) return 0;
    c = part;
    n = c;
    if (part < 0x23) n = s->jointOf[part];
    if (n >= s->joints) n = s->jointOf[0];
    return n;
}
static inline const Joint *RootJoint(Character *a) {
    Joint *joint = ((Joint *)a->anim.bone_matrices);
    return &joint[(s8)JointNumber(a->anim.skeleton, 0)];
}
/* whether the sound this activity started is still the one its stream plays */
static inline u8 Playing(Sound *sound) {
    if (!sound->x8.b0) return 0;
    if (sound->stream) {
        Stream *s = *sound->stream;
        u32 *owner = &sound->id;
        u32 id = sound->id;
        u8 playing = 0;
        if (owner == s->user && id == s->id) {
            if (s->playing || (s->open && fn_80264810(s))) playing = 1;
        }
        return playing;
    }
    return 0;
}
static inline u8 IsHeld(const Character *a) {
    u8 held = 0;
    if (a->health.mode == 2 || a->health.mode == 3) held = 1;
    return held;
}
/* more up or down than sideways */
static inline int MostlyUpright(V4 *v) {
    float zz = v->z * v->z;
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    return yy > xx + zz;
}
static inline float FrameTime(int frame) { return 0.05f * (float)frame; }
static inline void Play(Character *a, int motion, float from, float rate, u8 loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = motion;
    a->anim.time = from;
    a->anim.speed = rate;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        a->anim.loop_length = FrameTime(a->anim.loop_end_frame) - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
static inline bool DiesOnLanding(const Character *a) { return a->flags23b.b2; }
/* the actor touches the ground */
static inline void Land(Knockdown *k, u8 hurt) {
    Character *a;
    k->base.owner->flags233.b6 = 1;
    k->base.owner->flags234.b0 = hurt;
    a = k->base.owner;
    hurt = (a->flags233.b1 && !a->flags233.b3) ? 1 : hurt;
    if (!hurt || k->flags29.b1) {
        if (DiesOnLanding(a)) {
            if (!k->striker) a->flags23b.b2 = 0;
            else Character_TakeKnockdownDamage(a, k->striker);
        } else {
            Character_TakeFallDamage(a, 0.0f);
        }
    }
}
/* one step of an actor that was knocked off its feet: flies, lands, slides and lies down */
void Activity_ImpactInAir_Update(Knockdown *k) {
    float unset;
    V4 standing;
    V4 up;
    if (k->striker && k->strikerId != k->striker->uid) k->striker = 0;
    if (k->sound.started) FxHandle_update(&k->sound, &(*(V3 *)&k->base.owner->pos));
    if (k->striker && k->blow != 0xf) {
        Character_TakeImpact(k->striker, k->blow, k->base.owner, k->blowArg, 1);
        k->blow = 0xf;
    }
    if (k->flags29.b2) {
        Character_SetAllianceGroupIfAlive(k->base.owner, 0x14);
        k->flags29.b1 = 1;
        k->flags29.b2 = 0;
    }
    if (k->stage == 1) {
        if (k->base.owner->pos.y - k->base.owner->ground_y < 0.0f) {
            if (k->sound.started && Playing(&k->sound)) FxHandle_stop(&k->sound);
            Land(k, 0);
            if (Activity_ImpactInAir_CanGetUp(k)) {
                Activity_ImpactInAir_GetUp(k, 1);
            } else {
                int lying = k->firstMotion + 2;
                Play(k->base.owner, lying, 0.0f, 1.0f, 1);
                k->stage = 2;
                k->base.owner->flags234.b1 = 1;
            }
            fn_8004ab74(k->base.owner, k->base.owner);
        } else if (k->base.owner->vel.y < sda_m6dec) {
            if (!k->base.owner->flags233.b1 && !Playing(&k->sound) && !k->sound.started) {
                fn_801806ac(&k->sound, SoundTables_PickCharacterSound(k->base.owner, 0x12));
                if (k->sound.started) FxHandle_play(&k->sound, &(*(V3 *)&k->base.owner->pos));
            }
            if (k->base.owner->vel.y < 2.0f * sda_m7778) {
                Character *a = k->base.owner;
                if (!IsHeld(a)) {
                    if (!a->flags233.b1) Character_ApplyDamage(a, a->health.hp, 0, 1);
                    Order_Death_RequestGibs(((void *)k->base.owner->order_next));
                }
            }
        }
    }
    if (k->stage >= 2) {
        if (!k->flags29.b0) {
            const Joint *root = RootJoint(k->base.owner);
            standing.Set(root->m[0][3], root->m[1][3], root->m[2][3], unset);
            if (standing.y - k->base.owner->ground_y < 0.25f) {
                k->flags29.b0 = 1;
                SpriteEffectsManager_StartDustImpactInAir(sda_m6a54, &standing);
            }
        }
        {
            Character *a = k->base.owner;
            if (a->flags233.b7) {
                float x, y, z, w;
                x = a->vel.x;
                y = a->vel.y;
                z = a->vel.z;
                w = a->vel.w;
                x *= 0.9f;
                y *= sda2_m6ab4;
                z *= 0.9f;
                if (x * x + z * z < 0.25f) {
                    a->flags233.b6 = 1;
                    a->flags233.b7 = 0;
                    z = y = x = sda2_m6ab4;
                }
                k->base.owner->vel.Set(x, y, z, w);
            }
        }
    }
    if (k->stage == 3) {
        Character *a = k->base.owner;
        Motion *motion = a->anim.skeleton->motion[a->anim.clip_id];
        if (motion->kind == 2) {
            if (a->anim.time > 0.05f * motion->landFrame) {
                a->flags234.b1 = 0;
                k->stage = 4;
            }
        } else {
            float height = a->anim.skeleton->motion[0]->bounds->height;
            Joint *root = JointOf(a, 0);
            if (root->m[1][3] - a->ground_y > height / 2.0f) {
                V4 *axis = &up;
                axis->Set(((Joint *)a->anim.bone_matrices)->m[0][2], ((Joint *)a->anim.bone_matrices)->m[1][2], ((Joint *)a->anim.bone_matrices)->m[2][2]);
                u8 upright = MostlyUpright(axis);
                if (!upright) {
                    k->stage = 4;
                    k->base.owner->flags234.b1 = 0;
                }
            }
        }
    }
    if (!k->base.owner->flags234.b0 && k->sound.started && Playing(&k->sound)) FxHandle_stop(&k->sound);
}

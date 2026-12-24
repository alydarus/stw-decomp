/* 800af5b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactInAir_Update */
/* Character fields from character_generated.h, skeleton_generated.h; ground as in 800431b0; held as in 8005650c. */
//CPP
#include "match/ctx.h"

/* standing.w is copied without ever being set; the DOL does the same (stfs f31 at 0x800afa6c, f31 never written) */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec3 { float x, y, z; };
struct Vec4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};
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
    Bits x8;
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
struct Actor {
    char p0[0x14];
    Vec3 pos;
    float pos_w;
    Vec4 speed;
    char p34[0xe0 - 0x34];
    char timer[0x188 - 0xe0];
    Skeleton *skeleton;
    Joint *joint;
    char p190[4];
    int frame;
    float time;
    float rate;
    float loopFrom;
    float loopTime;
    int loopEnd;
    int motion;
    Bits anim_flags;
    char p1b1[0x224 - 0x1b1];
    float ground;
    char p228[0x233 - 0x228];
    Bits flags233;
    Bits flags234;
    char p235[0x23b - 0x235];
    Bits x23b;
    char p23c[0x31a - 0x23c];
    short hp;
    char p31c[0x34c - 0x31c];
    int health_mode;
    char p350[0x544 - 0x350];
    void *order_next;
};
/* what knocked the actor down */
struct Striker { char p0[6]; u16 id; };
struct Knockdown {
    char p0[4];
    Actor *owner;
    char p8[0x10 - 8];
    int firstMotion;
    int stage;
    Striker *striker;
    u32 strikerId;
    u16 blow;
    char p22[2];
    int blowArg;
    char p28;
    Bits x29;
    char p2a[2];
    Sound sound;
};
extern Joint noJoint_8038cc50[];
extern void *sda_m6a54;
extern float sda_m6dec;
extern float sda_m7778;
extern const float sda2_m6ab4;
extern "C" {
void FxHandle_update(Sound *, Vec3 *);
void Character_TakeImpact(Striker *, u16, Actor *, int, int);
void Character_SetAllianceGroupIfAlive(Actor *, int);
u8 fn_80264810(Stream *);
void FxHandle_stop(Sound *);
void fn_8004f7a8(Actor *, Striker *);
void Character_TakeFallDamage(Actor *, float);
u8 fn_800b0448(Knockdown *);
void Activity_ImpactInAir_GetUp(Knockdown *, int);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void fn_8004ab74(Actor *, Actor *);
void *fn_8015e8dc(Actor *, int);
void fn_801806ac(Sound *, void *);
void FxHandle_play(Sound *, Vec3 *);
void Character_ApplyDamage(Actor *, int, int, int);
void fn_80206810(void *);
void SpriteEffectsManager_StartDust_80197648(void *, Vec4 *);
void Activity_ImpactInAir_Update(Knockdown *k);
}
static inline Joint *JointOf(Actor *a, int part) {
    u8 n;
    s8 c;
    if (a->skeleton == 0) return noJoint_8038cc50;
    c = part;
    n = c;
    if (n < 0x23) n = a->skeleton->jointOf[n];
    if (n >= a->skeleton->joints) n = a->skeleton->jointOf[0];
    return &a->joint[n];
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
static inline const Joint *RootJoint(Actor *a) {
    Joint *joint = a->joint;
    return &joint[(s8)JointNumber(a->skeleton, 0)];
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
static inline u8 IsHeld(const Actor *a) {
    u8 held = 0;
    if (a->health_mode == 2 || a->health_mode == 3) held = 1;
    return held;
}
/* more up or down than sideways */
static inline int MostlyUpright(Vec4 *v) {
    float zz = v->z * v->z;
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    return yy > xx + zz;
}
static inline float FrameTime(int frame) { return 0.05f * (float)frame; }
static inline void Play(Actor *a, int motion, float from, float rate, u8 loop) {
    if (a->anim_flags.b0) ActorAnimView_CaptureBlendPose(a->timer);
    a->motion = motion;
    a->time = from;
    a->rate = rate;
    a->frame = (int)(a->time / 0.05f);
    a->anim_flags.b0 = loop;
    if (loop) {
        a->loopFrom = a->time;
        a->loopEnd = a->frame + 2;
        a->loopTime = FrameTime(a->loopEnd) - a->loopFrom;
    }
    MatrixBlock_StartClip(a->timer, a->timer);
}
static inline bool DiesOnLanding(const Actor *a) { return a->x23b.b2; }
/* the actor touches the ground */
static inline void Land(Knockdown *k, u8 hurt) {
    Actor *a;
    k->owner->flags233.b6 = 1;
    k->owner->flags234.b0 = hurt;
    a = k->owner;
    hurt = (a->flags233.b1 && !a->flags233.b3) ? 1 : hurt;
    if (!hurt || k->x29.b1) {
        if (DiesOnLanding(a)) {
            if (!k->striker) a->x23b.b2 = 0;
            else fn_8004f7a8(a, k->striker);
        } else {
            Character_TakeFallDamage(a, 0.0f);
        }
    }
}
/* one step of an actor that was knocked off its feet: flies, lands, slides and lies down */
void Activity_ImpactInAir_Update(Knockdown *k) {
    float unset;
    Vec4 standing;
    Vec4 up;
    if (k->striker && k->strikerId != k->striker->id) k->striker = 0;
    if (k->sound.started) FxHandle_update(&k->sound, &k->owner->pos);
    if (k->striker && k->blow != 0xf) {
        Character_TakeImpact(k->striker, k->blow, k->owner, k->blowArg, 1);
        k->blow = 0xf;
    }
    if (k->x29.b2) {
        Character_SetAllianceGroupIfAlive(k->owner, 0x14);
        k->x29.b1 = 1;
        k->x29.b2 = 0;
    }
    if (k->stage == 1) {
        if (k->owner->pos.y - k->owner->ground < 0.0f) {
            if (k->sound.started && Playing(&k->sound)) FxHandle_stop(&k->sound);
            Land(k, 0);
            if (fn_800b0448(k)) {
                Activity_ImpactInAir_GetUp(k, 1);
            } else {
                int lying = k->firstMotion + 2;
                Play(k->owner, lying, 0.0f, 1.0f, 1);
                k->stage = 2;
                k->owner->flags234.b1 = 1;
            }
            fn_8004ab74(k->owner, k->owner);
        } else if (k->owner->speed.y < sda_m6dec) {
            if (!k->owner->flags233.b1 && !Playing(&k->sound) && !k->sound.started) {
                fn_801806ac(&k->sound, fn_8015e8dc(k->owner, 0x12));
                if (k->sound.started) FxHandle_play(&k->sound, &k->owner->pos);
            }
            if (k->owner->speed.y < 2.0f * sda_m7778) {
                Actor *a = k->owner;
                if (!IsHeld(a)) {
                    if (!a->flags233.b1) Character_ApplyDamage(a, a->hp, 0, 1);
                    fn_80206810(k->owner->order_next);
                }
            }
        }
    }
    if (k->stage >= 2) {
        if (!k->x29.b0) {
            const Joint *root = RootJoint(k->owner);
            standing.Set(root->m[0][3], root->m[1][3], root->m[2][3], unset);
            if (standing.y - k->owner->ground < 0.25f) {
                k->x29.b0 = 1;
                SpriteEffectsManager_StartDust_80197648(sda_m6a54, &standing);
            }
        }
        {
            Actor *a = k->owner;
            if (a->flags233.b7) {
                float x, y, z, w;
                x = a->speed.x;
                y = a->speed.y;
                z = a->speed.z;
                w = a->speed.w;
                x *= 0.9f;
                y *= sda2_m6ab4;
                z *= 0.9f;
                if (x * x + z * z < 0.25f) {
                    a->flags233.b6 = 1;
                    a->flags233.b7 = 0;
                    z = y = x = sda2_m6ab4;
                }
                k->owner->speed.Set(x, y, z, w);
            }
        }
    }
    if (k->stage == 3) {
        Actor *a = k->owner;
        Motion *motion = a->skeleton->motion[a->motion];
        if (motion->kind == 2) {
            if (a->time > 0.05f * motion->landFrame) {
                a->flags234.b1 = 0;
                k->stage = 4;
            }
        } else {
            float height = a->skeleton->motion[0]->bounds->height;
            Joint *root = JointOf(a, 0);
            if (root->m[1][3] - a->ground > height / 2.0f) {
                Vec4 *axis = &up;
                axis->Set(a->joint->m[0][2], a->joint->m[1][2], a->joint->m[2][2]);
                u8 upright = MostlyUpright(axis);
                if (!upright) {
                    k->stage = 4;
                    k->owner->flags234.b1 = 0;
                }
            }
        }
    }
    if (!k->owner->flags234.b0 && k->sound.started && Playing(&k->sound)) FxHandle_stop(&k->sound);
}

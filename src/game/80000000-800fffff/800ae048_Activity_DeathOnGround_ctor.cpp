/* 800ae048 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__22Activity_DeathOnGroundFP9CharacterP9CharacterUc */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h,
 * battlestats_generated.h; ground as in 800431b0. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct K { char p[8]; float duration; } K;
typedef struct T { char p[0xc]; K *k[1]; } T;
typedef struct Mx { char p[8]; float zx; char pc[0xc]; float zy; char p1c[0xc]; float zz; } Mx;
struct Bm { char p[0x77]; u8 h : 2, f : 2, l : 4; };
typedef struct Character {
    char p[0x14];
    float pos_x;
    char p18[4];
    float pos_z;
    char p20[0xc4 - 0x20];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0];
    T *skeleton;
    struct Mx *bone_matrices;
    char p190[0x194 - 0x190];
    int anim_frame;
    float anim_time;
    float anim_rate;
    float anim_loop_start;
    float anim_loop_duration;
    int anim_loop_end_frame;
    int anim_id;
    struct F8 anim_flags;
    char p1b1[0x224 - 0x1b1];
    float ground;
    char p228[0x234 - 0x228];
    struct F8 flags234;
    char p235;
    struct F8 flags236;
    char p237[0x308 - 0x237];
    struct F8 flags308;
    char p309[0x30c - 0x309];
    struct F8 state30c;
    char p30d[3];
    struct Bm *stats;
} Character;
typedef struct O { u16 h; char p2[2]; Character *owner; int id; void *xc; } O;
typedef struct OB { struct F8 b; } OB;
typedef struct V3 { float x, y, z; } V3;
struct V3c { float x, y, z; V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
extern char D_80311958[], D_8031c1b8[], D_8031c17c[];
struct Root {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual ~Root();
    Root(Character *a, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(a), id(id) {}
};
struct Base_8031c1b8 : Root {
    Base_8031c1b8(Character *a) : Root(a, 0x40) {
        a->state30c.a0 = 1;
        a->flags308.a2 = 0;
    }
    virtual ~Base_8031c1b8();
};
struct Activity_DeathOnGround : Base_8031c1b8 { Activity_DeathOnGround(Character *a, Character *other, u8 flag); virtual ~Activity_DeathOnGround(); };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
static inline void play(Character *a, int s, float t, float r, u8 loop) {
    if (a->anim_flags.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = s;
    a->anim_time = t;
    a->anim_rate = r;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = loop;
    if (loop) {
        a->anim_loop_start = a->anim_time;
        a->anim_loop_end_frame = a->anim_frame + 2;
        {
            float d = 0.05f * (float)a->anim_loop_end_frame;
            a->anim_loop_duration = d - a->anim_loop_start;
        }
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
extern "C" void Character_Gib(Character *, Character *);
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(O *, V3 *);
extern "C" void Character_RumbleShort(Character *);
extern "C" float Rng_float(void *);
extern int sda_m6630;
extern float sda_m7528;
/* the original reads the byte again for the clear (second lbz 0x234 at 0x800ae1c0): const-pointer accessor */
static inline u8 flag234(const Character *a) { return a->flags234.a0; }
static inline u8 up(Mx *m) {
    u8 c;
    float dd[4];
    V3c *v = (V3c *)dd;
    *v = V3c(m->zx, m->zy, m->zz);
    if (v->y > 0.0f) c = 1;
    else c = 0;
    return c;
}
Activity_DeathOnGround::Activity_DeathOnGround(Character *a, Character *other, u8 flag) : Base_8031c1b8(a) {
    u8 c;
    int s;
    if (a->char_type == 0x15) Character_Gib(a, other);
    f1 = 0;
    if (flag) {
        if (a->stats->f) c = 0;
        else c = Rng_float(&sda_m6630) < 0.5f;
    } else {
        c = up(a->bone_matrices);
    }
    s = 0xb5;
    if (c) s = 0xb4;
    if (flag) {
        if (flag234(a)) {
            a->flags234.a0 = 0;
            {
                V3c p(a->pos_x, a->ground, a->pos_z);
                SetMoveGoal__8ActivityFRC4Vec4((O *)this, (V3 *)&p);
            }
        }
        play(a, s, a->skeleton->k[s]->duration - sda_m7528 - 0.001f, 1.0f, 0);
    } else {
        play(a, s, 0.0f, 1.0f, 1);
    }
    if (other && other->char_type == 0) Character_RumbleShort(other);
    a->flags236.a2 = 0;
    a->flags236.a0 = 1;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Bm, AFTER(Bm, p, Shared_BattleStats, flags77));
SAME_LAYOUT(Character, AT(Character, pos_x, Shared_Character, pos.x) && AT(Character, pos_z, Shared_Character, pos.z) && AT(Character, char_type, Shared_Character, char_type) &&
    AT(Character, anim, Shared_Character, anim) && AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AT(Character, anim_frame, Shared_Character, anim.frame) && AT(Character, anim_time, Shared_Character, anim.time) && AT(Character, anim_rate, Shared_Character, anim.speed) &&
    AT(Character, anim_loop_start, Shared_Character, anim.loop_start) && AT(Character, anim_loop_duration, Shared_Character, anim.loop_length) && AT(Character, anim_loop_end_frame, Shared_Character, anim.loop_end_frame) &&
    AT(Character, anim_id, Shared_Character, anim.clip_id) && AT(Character, anim_flags, Shared_Character, anim.flags) && AT(Character, ground, Shared_Character, ground_y) &&
    AT(Character, flags234, Shared_Character, flags234) && AT(Character, p235, Shared_Character, flags235) && AT(Character, flags236, Shared_Character, flags236) &&
    AT(Character, flags308, Shared_Character, flags308) && AT(Character, state30c, Shared_Character, state30c) && AT(Character, stats, Shared_Character, health.stats));
SAME_LAYOUT(O, AT(O, h, Shared_ActivityData, flags.all) && AT(O, owner, Shared_ActivityData, owner) && AT(O, id, Shared_ActivityData, id) &&
    AT(O, xc, Shared_ActivityData, vtbl) && sizeof(O) == sizeof(Shared_ActivityData));
SAME_LAYOUT(Root, AT(Root, owner, Shared_ActivityData, owner) && AT(Root, id, Shared_ActivityData, id));

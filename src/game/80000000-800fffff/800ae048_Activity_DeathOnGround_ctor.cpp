/* 800ae048 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__22Activity_DeathOnGroundFP9CharacterP9CharacterUc */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h,
 * battlestats_generated.h; ground as in 800431b0. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct K { char p[8]; float duration; } K;
typedef struct Skeleton { char p[0xc]; K *k[1]; } Skeleton;
typedef struct Mx { char p[8]; float zx; char pc[0xc]; float zy; char p1c[0xc]; float zz; } Mx;
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V3
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef struct OB { struct Bits8 b; } OB;
extern char D_80311958[], D_8031c1b8[], D_8031c17c[];
struct Base_8031c1b8 : Activity {
    Base_8031c1b8(Character *a) : Activity(a, 0x40) {
        a->state30c.b0 = 1;
        a->flags308.b2 = 0;
    }
    virtual ~Base_8031c1b8();
};
struct Activity_DeathOnGround : Base_8031c1b8 { Activity_DeathOnGround(Character *a, Character *other, u8 flag); virtual ~Activity_DeathOnGround(); };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
static inline void play(Character *a, int s, float t, float r, u8 loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = t;
    a->anim.speed = r;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        {
            float d = 0.05f * (float)a->anim.loop_end_frame;
            a->anim.loop_length = d - a->anim.loop_start;
        }
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
extern "C" void Character_Gib(Character *, Character *);
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(ActivityData *, V3 *);
extern "C" void Character_RumbleShort(Character *);
extern "C" float Rng_float(void *);
extern int sda_m6630;
extern float sda_m7528;
/* the original reads the byte again for the clear (second lbz 0x234 at 0x800ae1c0): const-pointer accessor */
static inline u8 flag234(const Character *a) { return a->flags234.b0; }
static inline u8 up(Mx *m) {
    u8 c;
    float dd[4];
    V3 *v = (V3 *)dd;
    *v = V3(m->zx, m->zy, m->zz);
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
        if ((WHOLE_BYTE(a->health.stats->flags77) >> 4 & 0x3)) c = 0;
        else c = Rng_float(&sda_m6630) < 0.5f;
    } else {
        c = up(((struct Mx *)a->anim.bone_matrices));
    }
    s = 0xb5;
    if (c) s = 0xb4;
    if (flag) {
        if (flag234(a)) {
            a->flags234.b0 = 0;
            {
                V3 p(a->pos.x, a->ground_y, a->pos.z);
                SetMoveGoal__8ActivityFRC4Vec4((ActivityData *)this, (V3 *)&p);
            }
        }
        play(a, s, a->anim.skeleton->k[s]->duration - sda_m7528 - 0.001f, 1.0f, 0);
    } else {
        play(a, s, 0.0f, 1.0f, 1);
    }
    if (other && other->char_type == 0) Character_RumbleShort(other);
    a->flags236.b2 = 0;
    a->flags236.b0 = 1;
}

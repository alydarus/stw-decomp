/* 80015898 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__4JumpFP9CharacterRC2V4 */
/* Field names: clip10f: entry 0x10f of the list of clips at +0xc of the skeleton */
/* Field names: character_generated.h. */
//CPP
#include "match/ctx.h"

/* Constructor of a jump activity, same base class and style as the exact siblings 80011410 and 80011cf4 (base vtable
 * 80311958, own vtable 803117e0). SetAnim is the method of the exact 800ad180, inlined; class and field names are guesses.
 * ORIGINAL READS UNSET VALUE: the w of the velocity is never set (DOL stfs f4, 0x30(r31) at 80015984, f4 is never
 * written). Fix for a PC port: set w to 0 in the V4 constructor. */
struct Flags {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;
};
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct Target {
    Flags x0;
    char p1[0x198 - 1];
    u8 anim_time;
};
struct Skeleton {
    char p0[0x448];
    void *clip10f;
};
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
static inline f32 FrameTime(int n) { return 0.05f * (f32)n; }
struct Character {
    char p0[0x24];
    V4 vel;
    char p34[0xbc - 0x34];
    Target *target;
    char pc0[0xe0 - 0xc0];
    char stream[0x188 - 0xe0];
    Skeleton *skeleton;
    char p18c[0x194 - 0x18c];
    int anim_frame;
    f32 anim_time;
    f32 anim_rate;
    f32 anim_time_prev;
    f32 anim_frame_err;
    int anim_frame_end;
    int anim;
    Flags anim_flags;
    char p1b1[0x233 - 0x1b1];
    Flags flags233;
    Flags flags234;
    char p235[0x240 - 0x235];
    u8 hang_time;
    char p241[0x30c - 0x241];
    Flags state30c;
    char p30d[3];
    char health[4];
    void SetAnim(int id, f32 start, f32 speed, u8 loop)
    {
        if (anim_flags.b7) ActorAnimView_CaptureBlendPose(stream);
        anim = id;
        anim_time = start;
        anim_rate = speed;
        anim_frame = (int)(anim_time / 0.05f);
        anim_flags.b7 = loop;
        if (loop) {
            anim_time_prev = anim_time;
            anim_frame_end = anim_frame + 2;
            anim_frame_err = FrameTime(anim_frame_end) - anim_time_prev;
        }
        MatrixBlock_StartClip(stream, stream);
    }
};
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner;
    int id;
    virtual void v0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
struct Jump : Activity {
    int x10;
    int x14;
    int x18;
    Flags x1c;
    int x20;
    Jump(Character *a, const V4 &p);
    virtual void v0();
};
extern "C" {
void SoundSystem_PlayCharacterSound(Character *, int, int);
void Tactics_NotifyAttackAllowed(void *, int, int);
}
Jump::Jump(Character *a, const V4 &p) : Activity(a, 0x37)
{
    x14 = 0;
    x18 = 0;
    x1c.b7 = 0;
    x20 = 0;
    a->state30c.b1 = 1;
    f2 = 0;
    f1 = 0;
    a->vel = V4(p.x * 2.0f, 9.5f, p.z * 2.0f); /* ORIGINAL READS UNSET VALUE: w */
    SoundSystem_PlayCharacterSound(a, 0x22, -1);
    if (a->skeleton->clip10f) {
        a->SetAnim(0x10f, 0.0f, 1.0f, 1);
        x10 = 0;
    } else {
        a->flags234.b7 = 1;
        a->hang_time = 0;
        a->flags233.b1 = 0;
        a->flags233.b0 = 1;
        a->SetAnim(0x110, 0.0f, 1.0f, 1);
        x10 = 1;
    }
    if (a->target->anim_time) Tactics_NotifyAttackAllowed(a->health, 1, 1);
    a->target->x0.b3 = 1;
}
void use_d(Character *a, const V4 &p) { new Jump(a, p); }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, vel, Shared_Character, vel) && AT(Character, target, Shared_Character, progress) && AT(Character, stream, Shared_Character, anim) &&
    AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, anim_frame, Shared_Character, anim.frame) && AT(Character, anim_time, Shared_Character, anim.time) &&
    AT(Character, anim_rate, Shared_Character, anim.speed) && AT(Character, anim_time_prev, Shared_Character, anim.loop_start) && AT(Character, anim_frame_err, Shared_Character, anim.loop_length) &&
    AT(Character, anim_frame_end, Shared_Character, anim.loop_end_frame) && AT(Character, anim, Shared_Character, anim.clip_id) && AT(Character, anim_flags, Shared_Character, anim.flags) &&
    AT(Character, flags233, Shared_Character, flags233) && AT(Character, flags234, Shared_Character, flags234) && AT(Character, hang_time, Shared_Character, hang_time) &&
    AT(Character, state30c, Shared_Character, state30c) && AT(Character, health, Shared_Character, health));
SAME_LAYOUT(Activity, AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));

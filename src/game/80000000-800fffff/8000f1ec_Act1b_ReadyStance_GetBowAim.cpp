/* Act1b_ReadyStance_GetBowAim @ 8000f1ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * The Xbox partner 0x772f0 subtracts the actor position from a virtual result. GC 8000f25c retains the
 * actor before the call through slot +0x98, then reads xyz from that actor and the returned pointer.
 * 8000f2a8 writes f29 to out.w with no local definition. The 3-component difference preserves this original unset read.
 * Xbox 1ada20 and GC 8000f324/330 rotate the forward offset with cosine and sine. The kept x is the pre-rotation x.
 * The player starts at actor+0xe0. Both 8007b3ec and 800abb38 access the player, including the flag at +0xd0.
 * The final call to 8000f6a4 in the grip branch updates a float at control+0x14 and reads xyz from out. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
    void rot_y(f32 a);
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#define SHARED_OWN_V4


inline void V4::rot_y(f32 a)
{
    const f32 original_x = x;
    f32 c = cosf(a);
    f32 s = sinf(a);
    x = x * c + z * s;
    z = original_x * -s + z * c;
}

struct Holder {
    /* Local abstract view. Unused entries identify offsets only; none supplies a definition. */
    virtual void s08() = 0;
    virtual void s0c() = 0;
    virtual void s10() = 0;
    virtual void s14() = 0;
    virtual void s18() = 0;
    virtual void s1c() = 0;
    virtual void s20() = 0;
    virtual void s24() = 0;
    virtual void s28() = 0;
    virtual void s2c() = 0;
    virtual void s30() = 0;
    virtual void s34() = 0;
    virtual void s38() = 0;
    virtual void s3c() = 0;
    virtual void s40() = 0;
    virtual void s44() = 0;
    virtual void s48() = 0;
    virtual void s4c() = 0;
    virtual void s50() = 0;
    virtual void s54() = 0;
    virtual void s58() = 0;
    virtual void s5c() = 0;
    virtual void s60() = 0;
    virtual void s64() = 0;
    virtual void s68() = 0;
    virtual void s6c() = 0;
    virtual void s70() = 0;
    virtual void s74() = 0;
    virtual void s78() = 0;
    virtual void s7c() = 0;
    virtual void s80() = 0;
    virtual void s84() = 0;
    virtual void s88() = 0;
    virtual void s8c() = 0;
    virtual void s90() = 0;
    virtual void s94() = 0;
    virtual const V4 *grip() = 0;
};

struct PowerState {
    char p0[0x1d];
    u8 guard;
};



extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);

static inline f32 frame_time(int n)
{
    return 0.05f * (f32)n;
}

static inline void play(Character *e, int id, f32 start, f32 spd, u8 loop)
{
    if (e->anim.flags.b0)
        ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = id;
    e->anim.time = start;
    e->anim.speed = spd;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.flags.b0 = loop;
    if (loop) {
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + 2;
        e->anim.loop_length = frame_time(e->anim.loop_end_frame) - e->anim.loop_start;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
}

struct Act1b_ReadyStance {
    ActivityData activity; char p10[0x14 - 0x10];
    f32 bow_pitch;
};

struct Stick {
    char p0[8];
    f32 x;
};

struct Pad {
    char p0[0x2a];
    u8 x2a;
};

extern "C" char D_80358f58[];
extern "C" Pad D_803a7ed0;
extern "C" void Character_SetHeldMissile(Character *, int);
extern "C" Holder *Character_GetAimTarget(Character *);
extern "C" Stick *ActiveCharacters_GetPlayerStick(char *);
extern "C" void Character_UpdateBowPitch(f32 *, Character *, const V4 *);

extern "C" void Act1b_ReadyStance_GetBowAim(Act1b_ReadyStance *c, V4 *out, u8 *ok)
{
    Holder *h;
    Character *a;
    int id;
    if (c->activity.owner->power->guard)
        Character_SetHeldMissile(c->activity.owner, 0x100);
    else
        Character_SetHeldMissile(c->activity.owner, 8);
    h = Character_GetAimTarget(c->activity.owner);
    if (h) {
        *out = *h->grip() - c->activity.owner->pos;
        *ok = 1;
        Character_UpdateBowPitch(&c->bow_pitch, c->activity.owner, out);
        id = 0x6c;
    } else {
        f32 turn = ActiveCharacters_GetPlayerStick(D_80358f58)->x;
        if (D_803a7ed0.x2a & 1)
            turn = -turn;
        if (turn) {
            out->x = 0.0f;
            out->y = 0.0f;
            out->z = 10.0f;
            if (turn > 0.0f) {
                out->rot_y(0.05f + c->activity.owner->yaw);
                id = 0x6f;
            } else {
                out->rot_y(c->activity.owner->yaw - 0.05f);
                id = 0x70;
            }
            *ok = 1;
        } else {
            id = 0x6c;
        }
    }
    a = c->activity.owner;
    if (id != a->anim.clip_id)
        play(a, id, 0.0f, 1.0f, 1);
}

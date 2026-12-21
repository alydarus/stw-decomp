/* fn_8000f1ec @ 8000f1ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Actor+0xc0 is PowerState with guard at +0x1d (character_hit_800468e0.h). GC 8000f6a4 clamps the pitch toward -atan2(y, horizontal length) plus drop and stores it at +0x1b4. */
/*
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

struct Player {
    char p0[0xb4];
    int frame;
    f32 time;
    f32 speed;
    f32 loop_start, loop_duration;
    int loop_end_frame, clip_id;
    u8 looping : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};

struct Actor {
    char p0[0x14];
    V4 pos;
    char p24[0x50 - 0x24];
    f32 heading;
    char p54[0xc0 - 0x54];
    PowerState *power;
    char pc4[0xe0 - 0xc4];
    Player anim;
    f32 pitch;
    char p1b8[0x5f0 - 0x1b8];
    Holder *held;
};

extern "C" void fn_8007b3ec(Player *);
extern "C" void FUN_800abb38(Player *, Player *);

static inline f32 frame_time(int n)
{
    return 0.05f * (f32)n;
}

static inline void play(Actor *e, int id, f32 start, f32 spd, u8 loop)
{
    if (e->anim.looping)
        fn_8007b3ec(&e->anim);
    e->anim.clip_id = id;
    e->anim.time = start;
    e->anim.speed = spd;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.looping = loop;
    if (loop) {
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + 2;
        e->anim.loop_duration = frame_time(e->anim.loop_end_frame) - e->anim.loop_start;
    }
    FUN_800abb38(&e->anim, &e->anim);
}

struct Ctrl {
    char p0[4];
    Actor *actor;
    char p8[0x14 - 8];
    f32 pitch;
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
extern "C" void FUN_800495f0(Actor *, int);
extern "C" Holder *FUN_8005650c(Actor *);
extern "C" Stick *FUN_8005cf7c(char *);
extern "C" void fn_8000f6a4(f32 *, Actor *, const V4 *);

extern "C" void fn_8000f1ec(Ctrl *c, V4 *out, u8 *ok)
{
    Holder *h;
    Actor *a;
    int id;
    if (c->actor->power->guard)
        FUN_800495f0(c->actor, 0x100);
    else
        FUN_800495f0(c->actor, 8);
    h = FUN_8005650c(c->actor);
    if (h) {
        *out = *h->grip() - c->actor->pos;
        *ok = 1;
        fn_8000f6a4(&c->pitch, c->actor, out);
        id = 0x6c;
    } else {
        f32 turn = FUN_8005cf7c(D_80358f58)->x;
        if (D_803a7ed0.x2a & 1)
            turn = -turn;
        if (turn) {
            out->x = 0.0f;
            out->y = 0.0f;
            out->z = 10.0f;
            if (turn > 0.0f) {
                out->rot_y(0.05f + c->actor->heading);
                id = 0x6f;
            } else {
                out->rot_y(c->actor->heading - 0.05f);
                id = 0x70;
            }
            *ok = 1;
        } else {
            id = 0x6c;
        }
    }
    a = c->actor;
    if (id != a->anim.clip_id)
        play(a, id, 0.0f, 1.0f, 1);
}

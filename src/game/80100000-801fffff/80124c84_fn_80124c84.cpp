/* fn_80124c84 @ 80124c84  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Low-health cue: reports the hero's health, stance and PowerState_get_meter level to Display_Update, silences the cue at
 * +0xb0 while D_804575a0 is owned or the menu state is open, and when health is at or below a fifth of the
 * maximum (+0x310 -> +0x52) starts or refreshes the cue unless it is blocked (health 0, owner, menu, sda_m7068).
 * Prototypes: SoundStream_is_active returns a byte (clrlwi. after each call, 0x80124d6c); the last argument of
 * Display_Update is the catalogued `u8 skip`, passed through unchanged from this function's own u8 parameter.
 * Shape note: the limit is a separate int divided in its own statement after the stamina pointer and the health
 * are read (one expression swaps r3/r4 at 0x80124d90..0x80124da8). */
#include "match/ctx.h"

struct Cue_80124c84;

struct Stream_80124c84 {
    u32 data;
    char p4[0x78 - 0x4];
    Cue_80124c84 *cue;
    char p7c[0x82 - 0x7c];
    u16 pending;
    u32 serial;

    bool live();
    bool heldBy(Cue_80124c84 *c, u32 n)
    {
        bool yes = false;
        if (c == cue && n == serial)
            yes = live();
        return yes;
    }
};

extern "C" bool fn_80264810(Stream_80124c84 *s);

inline bool Stream_80124c84::live()
{
    return pending || (data && fn_80264810(this));
}

struct Slot_80124c84 {
    Stream_80124c84 *stream;
};

struct Cue_80124c84 {
    u32 serial;
    void *voice;
    u32 x8;
    Slot_80124c84 *slot;

    bool playing()
    {
        if (slot)
            return slot->stream->heldBy(this, serial);
        return false;
    }
};

struct Body_80124c84 {
    char p0[0x1a];
    s16 stance;
};

struct Stamina_80124c84 {
    char p0[0x52];
    s16 max;
};

struct Hero_80124c84 {
    char p0[0xc0];
    Body_80124c84 *body;
    char pc4[0x310 - 0xc4];
    Stamina_80124c84 *stamina;
    char p314[0x31a - 0x314];
    s16 health;
};

struct World_80124c84 {
    char p0[8];
    Hero_80124c84 *hero;
};

struct Menu_80124c84 {
    char p0[0x7c];
    int state;
};

struct Lock_80124c84 {
    u8 a;
    u8 b;
};

struct Busy_80124c84 {
    void *owner;
    int x4;
    char p8[8];
};

struct Owner_80124c84 {
    char p0[0xb0];
    Cue_80124c84 cue;
};

extern World_80124c84 D_80358f58;
extern Busy_80124c84 D_804575a0;
extern Menu_80124c84 D_8038d3c8;
extern void *sda_m7504;
extern Hero_80124c84 *sda_m7708;
extern Lock_80124c84 sda_m7068;

extern "C" s32 PowerState_get_meter(Body_80124c84 *b);
extern "C" void Display_Update(void *t, int a, int b, int c, u8 skip);
extern "C" void FxHandle2D_stop(Cue_80124c84 *c);
extern "C" void fn_8017fec0(Cue_80124c84 *c);
extern "C" void near2_8017fdf8(Cue_80124c84 *c);
extern "C" void init_if_ready_a(Cue_80124c84 *c, s32 a, s32 b);

static inline bool menuOpen()
{
    return D_8038d3c8.state != 0 && D_8038d3c8.state != 6;
}

static inline bool locked()
{
    return sda_m7068.b || sda_m7068.a;
}

extern "C" void fn_80124c84(Owner_80124c84 *o, u8 skip)
{
    Hero_80124c84 *h = D_80358f58.hero;
    u32 hp = h->health;
    s16 stance = h->body->stance;
    s32 lv = PowerState_get_meter(h->body);
    Display_Update(sda_m7504, hp, stance, lv, skip);
    if (D_804575a0.owner || menuOpen()) {
        if (o->cue.voice && o->cue.playing())
            FxHandle2D_stop(&o->cue);
    }
    Stamina_80124c84 *st = sda_m7708->stamina;
    s16 now = sda_m7708->health;
    int low = st->max;
    low /= 5;
    if (now <= low) {
        if (hp == 0) {
            if (o->cue.voice && o->cue.playing())
                FxHandle2D_stop(&o->cue);
        } else if (!D_804575a0.owner && !menuOpen() && !locked()) {
            if (o->cue.voice) {
                if (!o->cue.playing())
                    fn_8017fec0(&o->cue);
                else
                    near2_8017fdf8(&o->cue);
            } else {
                init_if_ready_a(&o->cue, 0x62, 0);
                if (o->cue.voice)
                    fn_8017fec0(&o->cue);
            }
        }
    } else {
        if (o->cue.voice && o->cue.playing())
            FxHandle2D_stop(&o->cue);
    }
}

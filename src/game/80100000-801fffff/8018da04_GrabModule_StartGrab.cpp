/* GrabModule_StartGrab @ 8018da04  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   8018da24 and 8018dae8 test two flags of the same activity byte. Xbox 000b738d/73f2 repeats the two tests.
   arm updates three activity flags at 8018dac0/cc/d8. Xbox 000b73e0 sets the three corresponding bits together.
   Activities_StartThrow reads the owner at +0x80 and forwards the last argument to 80027518, which calls its slot +0xb0 at 800275b4..c0.
   Rider_RequestThrowCamera changes cue+0xb0. 8018db40 loads 0.15f from 8047cd30. */
#include "match/ctx.h"

struct Bits8 {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1;
    u8 b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};

struct BattleStats {
    u8 x0[0x5c];
    s8 x5c;
    u8 x5d[4];
    s8 x61;
};

struct Character;
struct Target;
struct Activity {
    Bits8 x0;
    Bits8 x1;
    u8 x2[0x7e];
    Character *owner;
};

struct Character {
    u8 x0[0xc4];
    int xc4;
    Target *xc8;
    u8 xcc[0x232 - 0xcc];
    u8 x232;
    u8 x233;
    Bits8 x234;
    u8 x235[0x24c - 0x235];
    Activity activity;
    u8 x2d0[0x30c - 0x2d0];
    Bits8 x30c;
    u8 x30d[3];
    BattleStats *stats;
    u8 x314[0x340 - 0x314];
    s8 x340;
    s8 x341;
    u8 x342[0x588 - 0x342];
    Character **x588;
    u8 x58c[0x598 - 0x58c];
    int x598;

    Character *member(u32 i) { return x588[i]; }
};

struct Squad {
    u8 x0[0xfc];
    Character *xfc;
};

struct Cue {
    u8 x0[0x18];
    Character *x18;
    u8 x1c[0xb0 - 0x1c];
    Bits8 xb0;
    u8 xb1[3];
};

struct Ctl {
    u8 x0[0x28];
    Squad *x28;
    Character *x2c;
    u8 x30[8];
    s16 x38;
    u8 x3a[0x44 - 0x3a];
    Cue x44;
    Character *xf8;
    u8 xfc[4];
    Character *x100;
    u8 x104[0x115 - 0x104];
    s8 x115;
    u8 x116;
    s8 x117;
    u8 x118;
    u8 x119;
    u8 x11a;
    u8 x11b;
    int x11c;
};

extern "C" {
extern u32 D_8038ca98[];
extern int sda_m6630;
extern Character *sda_m7708;
f32 Rng_float(int *rng);
void Activities_StartThrow(Activity *a, Character *target, Target *other);
void Rider_RequestThrowCamera(Cue *q);
}

static inline bool allied(int a, int b)
{
    return D_8038ca98[(u8)a] & (1u << b);
}

static inline u8 busy(Character *c)
{
    u8 r = 1;
    Bits8 *f = &c->activity.x0;
    if (!f->b2 && !f->b1)
        r = 0;
    return r;
}

static inline u8 ready(Character *c)
{
    u8 r;
    if (c->x340 >= c->stats->x5c || c->x341 >= c->stats->x61)
        r = 1;
    else
        r = 0;
    return r;
}

static inline void arm(Ctl *c)
{
    if (busy(c->x28->xfc))
        return;
    Character *me = c->x2c;
    if (me->xc4 == 9 && ready(me) && me->x30c.b0 && !me->x234.b0) {
        me->activity.x0.b1 = 1;
        me->activity.x0.b4 = 1;
        me->activity.x1.b3 = 1;
    }
}

extern "C" void GrabModule_StartGrab(Ctl *c)
{
    arm(c);
    if (busy(c->x28->xfc)) {
        Character *pl = sda_m7708;
        if (allied(c->x2c->x232, pl->x232) || Rng_float(&sda_m6630) < 0.15f)
            Activities_StartThrow(&c->x2c->activity, c->xf8, sda_m7708->xc8);
        else if (sda_m7708->x598)
            Activities_StartThrow(&c->x2c->activity, c->xf8, sda_m7708->member(sda_m7708->x598 - 1)->xc8);
        else
            Activities_StartThrow(&c->x2c->activity, c->xf8, 0);
        c->x119 = 0;
        c->x11a = 0;
        if (c->x2c->xc4 == 9 && c->xf8 == sda_m7708)
            Rider_RequestThrowCamera(&c->x44);
        c->x100 = c->xf8;
        c->x44.x18 = c->xf8;
        c->x117++;
        if (c->x117 >= c->x115) {
            c->x117 = 0;
            c->x118 = 0;
        }
        c->x11c = 3;
        c->xf8 = 0;
        c->x38 = 100;
    }
}

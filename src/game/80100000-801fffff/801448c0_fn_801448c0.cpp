/* fn_801448c0 @ 801448c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Xbox 0xb0270 reads the target counter as signed and the owner's configured limit as unsigned.
   Xbox 0xc76f0 repeatedly traverses the same settings pointer for this limit and also scales it for
   a second counter. GC 0x80144914 loads the target counter directly. The two enable bits produce
   one byte-valued predicate at 0x80144900. GC 0x80144378 passes the flag in r4 and the value in f1.
   GC 0x8012bb0c also reads the nearby list and count from its arguments. The absolute-value call
   at 0x8014498c uses the C symbol exported by the 0x80012ad0 reference object. */
#include "match/ctx.h"

struct Settings {
    u8 pad0[0x18];
    f32 range;
    u8 pad1c[0x5b - 0x1c];
    u8 limit;
};

struct Entity {
    u8 pad0[0x310];
    Settings *settings;
    u8 pad314[0x328 - 0x314];
    f32 x328;
    u8 pad32c[0x334 - 0x32c];
    f32 x334;
    u8 pad338[0x340 - 0x338];
    s8 counter;
    u8 pad341[0x350 - 0x341];
    u8 x350, x351;
    u8 b7 : 1, b6 : 1, b5 : 1;

    u8 pad353[0x570 - 0x353];
    Entity **nearby;
    u8 pad574[0x580 - 0x574];
    int nearby_count;

    u8 limit() const { return settings->limit; }
    u8 enabled() const
    {
        u8 on = 0;
        if (b6 && b5)
            on = 1;
        return on;
    }
};

struct Ctl {
    u8 pad0[0x2c];
    Entity *owner;
    u8 pad30[0x3c - 0x30];
    Entity *target;
};

extern "C" u8 fn_8012bb0c(Entity *, const Entity *);
extern "C" f32 fn_80012ad0(f32 *);

static inline f32 range_scale(Entity *t)
{
    if (t && t->x334 > 0.1f * t->x350)
        return 0.25f;
    return 1.0f;
}

extern "C" u8 fn_801448c0(Ctl *c, u8 check, f32 value)
{
    if (!c->target->enabled())
        return 0;
    if (c->target->counter >= c->owner->limit())
        return 0;
    if (check && !fn_8012bb0c(c->owner, c->target))
        return 0;
    if (c->owner->settings->range <= 0.0f)
        return 1;
    f32 d = value - c->target->x328;
    f32 dist = fn_80012ad0(&d);
    f32 range = c->owner->settings->range;
    return dist > range * range_scale(c->target);
}

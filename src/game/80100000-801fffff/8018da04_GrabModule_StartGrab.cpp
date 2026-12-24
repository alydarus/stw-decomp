/* GrabModule_StartGrab @ 8018da04  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   8018da24 and 8018dae8 test two flags of the same activity byte. Xbox 000b738d/73f2 repeats the two tests.
   arm updates three activity flags at 8018dac0/cc/d8. Xbox 000b73e0 sets the three corresponding bits together.
   Activities_StartThrow reads the owner at +0x80 and forwards the last argument to 80027518, which calls its slot +0xb0 at 800275b4..c0.
   Rider_RequestThrowCamera changes cue+0xb0. 8018db40 loads 0.15f from 8047cd30. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


struct Character;
struct SpawnDef;

/* functions of this file on the shared Character */
struct CharacterFns : Character {
    Character *member(u32 i) { return enemies.items[i]; }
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
void Activities_StartThrow(ActivitySlot *a, Character *target, SpawnDef *other);
void Rider_RequestThrowCamera(Cue *q);
}

static inline bool allied(int a, int b)
{
    return D_8038ca98[(u8)a] & (1u << b);
}

static inline u8 busy(Character *c)
{
    u8 r = 1;
    Bits8 *f = &c->activity.data.flags.byte.hi;
    if (!f->b2 && !f->b1)
        r = 0;
    return r;
}

static inline u8 ready(Character *c)
{
    u8 r;
    if (c->health.muller_count_a >= c->health.stats->mullered_block_count || c->health.muller_count_b >= c->health.stats->totally_mullered_block_count)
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
    if (me->char_type == 9 && ready(me) && me->state30c.b0 && !me->flags234.b0) {
        me->activity.data.flags.half.f1 = 1;
        me->activity.data.flags.half.f4 = 1;
        me->activity.data.flags.half.f11 = 1;
    }
}

extern "C" void GrabModule_StartGrab(Ctl *c)
{
    arm(c);
    if (busy(c->x28->xfc)) {
        Character *pl = sda_m7708;
        if (allied(c->x2c->alliance_group, pl->alliance_group) || Rng_float(&sda_m6630) < 0.15f)
            Activities_StartThrow(&c->x2c->activity, c->xf8, sda_m7708->spawner);
        else if (sda_m7708->enemy_count)
            Activities_StartThrow(&c->x2c->activity, c->xf8, ((CharacterFns *)sda_m7708)->member(sda_m7708->enemy_count - 1)->spawner);
        else
            Activities_StartThrow(&c->x2c->activity, c->xf8, 0);
        c->x119 = 0;
        c->x11a = 0;
        if (c->x2c->char_type == 9 && c->xf8 == sda_m7708)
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

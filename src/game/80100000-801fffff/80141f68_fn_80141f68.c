/* fn_80141f68 @ 80141f68  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source: no `volatile` (it only forced the second read of the
   activity byte +0x24c) and no raw struct. Melee module step: without a target it lets MeleeModule_choose_state
   pick one. While the squad leader (+0x28 -> +0xfc) is busy (activity bits 0x2000 or 0x4000) it goes on; otherwise
   it only goes on when flag 0x20 of +0x65 is set and its own fighter (+0x2c) has bit 0x80 of +0x30c and a pending
   hit (activity bit 0x0800), then marks the hit with the same three bits as HitActivity::set_0812 of
   character_hit_800468e0.h (0x4000, 0x0800, 0x0010). It then asks Path_IsCharacterBlocked (fighters whose BattleStats +0x77
   low bit is set) or Character_PathTo for the attack result: 2 stops, 0 runs fn_8014218c, 1 steps the state machine at
   +0x30. Finally set_mode(3) and the next timer = delay + 0.5 * scale * (Rng_float + 1), scale = 0.1 * skill (+0x350)
   or 1.0 when the target's guard (+0x334) is above its own 0.1 * skill; a pending combo (+0x78) is reset.
   The DOL reads +0x24c again before the bit stores: the pending-hit test is a reader over `const Activity *`; with the bit read in place the reread and the dead branch of the else-return go (136 words).
   Constants checked in .sdata2: 0.0f r2-0x5f34, 0.1f r2-0x5f50, 1.0f r2-0x5f4c, 0.5f r2-0x5f48, 1e30f r2-0x5f30. */
/* 8020610c forwards r3 to 8007c188, which updates the 32-bit RNG seed at 80479650. */
#include "match/ctx.h"

typedef struct Bits8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits8;
typedef struct Activity { u16 : 1, f1 : 1, f2 : 1, : 1, f4 : 1, : 6, f11 : 1, : 4; } Activity;
typedef struct Flags77 { u8 : 7, instant_collision : 1; } Flags77;
typedef struct Stats { char p0[0x77]; Flags77 f77; } Stats;
typedef struct Fighter {
    char p0[0x24c];
    Activity activity;
    char p24e[0x30c - 0x24e];
    Bits8 f30c;
    char p30d[0x310 - 0x30d];
    Stats *stats;
    char p314[0x334 - 0x314];
    f32 guard;
    char p338[0x350 - 0x338];
    u8 skill;
    char p351[0x450 - 0x351];
    char moves[4];
} Fighter;
typedef struct Squad { char p0[0xfc]; Fighter *leader; } Squad;
typedef struct Melee {
    char p0[0x28];
    Squad *squad;
    Fighter *self;
    void *sm;
    char p34[8];
    Fighter *target;
    char p40[0xc];
    f32 timer;
    f32 x50;
    char p54[0x65 - 0x54];
    Bits8 f65;
    char p66[0x6f - 0x66];
    u8 x6f;
    char p70[8];
    u8 combo;
    Bits8 f79;
    u8 x7a, x7b;
    int x7c;
    f32 x80;
    char p84[4];
    f32 delay;
    char p8c[4];
    int x90;
} Melee;

extern int sda_m6630;
void MeleeModule_choose_state(Melee *m);
u8 Path_IsCharacterBlocked(char *moves, Fighter *target);
int Character_PathTo(Fighter *self, Fighter *target);
void fn_8014218c(Melee *m);
void fn_8012b8c4(void *sm);
void fn_80142738(Melee *m, int mode);
f32 Rng_float(int *rng);

static inline u16 hit_pending(const Activity *a)
{
    return a->f4;
}

static inline void set_0812(Activity *a)
{
    a->f1 = 1;
    a->f4 = 1;
    a->f11 = 1;
}

void fn_80141f68(Melee *m)
{
    u8 busy;
    int res;
    f32 scale, delay;

    if (!m->target) {
        MeleeModule_choose_state(m);
        return;
    }
    busy = 1;
    if (!m->squad->leader->activity.f2) {
        if (!m->squad->leader->activity.f1) busy = 0;
    }
    if (!busy) {
        if (m->f65.b20 && m->self->f30c.b80 && hit_pending(&m->self->activity)) {
            Fighter *f = m->self;
            set_0812(&f->activity);
        } else {
            return;
        }
    }
    m->f65.b20 = 0;
    {
        Fighter *self = m->self;
        Fighter *target = m->target;
        if (self->stats->f77.instant_collision)
            res = Path_IsCharacterBlocked(self->moves, target);
        else
            res = Character_PathTo(self, target);
    }
    if (res == 2) return;
    if (res == 0)
        fn_8014218c(m);
    else if (res == 1)
        fn_8012b8c4(m->sm);
    m->x50 = 0.0f;
    fn_80142738(m, 3);
    scale = 0.1f * (f32)m->self->skill;
    delay = m->delay;
    if (m->target && m->target->guard > 0.1f * (f32)m->target->skill) scale = 1.0f;
    m->timer = 0.5f * (scale * Rng_float(&sda_m6630)) + delay;
    m->timer = 0.5f * scale + m->timer;
    if (m->combo) {
        m->x7a = 0;
        m->x7b = 0;
        m->f79.b08 = 0;
        m->x80 = 1e30f;
        m->combo = 0;
        m->x7c = 0;
    }
    m->x90 = 0;
    m->x6f = 0xff;
}

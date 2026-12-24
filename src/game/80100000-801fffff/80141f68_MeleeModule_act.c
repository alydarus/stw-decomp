/* MeleeModule_act @ 80141f68  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source: no `volatile` (it only forced the second read of the
   activity byte +0x24c) and no raw struct. Melee module step: without a target it lets MeleeModule_choose_state
   pick one. While the squad leader (+0x28 -> +0xfc) is busy (activity bits 0x2000 or 0x4000) it goes on; otherwise
   it only goes on when flag 0x20 of +0x65 is set and its own fighter (+0x2c) has bit 0x80 of +0x30c and a pending
   hit (activity bit 0x0800), then marks the hit with the same three bits as HitActivity::set_0812 of
   character_hit_800468e0.h (0x4000, 0x0800, 0x0010). It then asks Path_IsCharacterBlocked (fighters whose BattleStats +0x77
   low bit is set) or Character_PathTo for the attack result: 2 stops, 0 runs MeleeModule_request_attack, 1 steps the state machine at
   +0x30. Finally set_mode(3) and the next attack_timer = delay + 0.5 * scale * (Rng_float + 1), scale = 0.1 * skill (+0x350)
   or 1.0 when the target's guard (+0x334) is above its own 0.1 * skill; a pending select_state (+0x78) is reset.
   The DOL reads +0x24c again before the bit stores: the pending-hit test is a reader over `const Activity *`; with the bit read in place the reread and the dead branch of the else-return go (136 words).
   Constants checked in .sdata2: 0.0f r2-0x5f34, 0.1f r2-0x5f50, 1.0f r2-0x5f4c, 0.5f r2-0x5f48, 1e30f r2-0x5f30. */
/* 8020610c forwards r3 to 8007c188, which updates the 32-bit RNG seed at 80479650. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef struct Flags77 { u8 : 7, instant_collision : 1; } Flags77;
typedef struct Squad { char p0[0xfc]; Character *leader; } Squad;
typedef struct Melee {
    char p0[0x28];
    Squad *squad;
    Character *self;
    void *sm;
    char p34[8];
    Character *target;
    char p40[0xc];
    f32 attack_timer;
    f32 replan_timer;
    char p54[0x65 - 0x54];
    Bits8 flags65;
    char p66[0x6f - 0x66];
    u8 last_attack;
    char p70[8];
    u8 select_state;
    Bits8 flags79;
    u8 walk_pos, chosen_attack;
    int walk_dir;
    f32 best_score;
    char p84[4];
    f32 delay;
    char p8c[4];
    int launched_attack;
} Melee;

extern int sda_m6630;
void MeleeModule_choose_state(Melee *m);
u8 Path_IsCharacterBlocked(char *moves, Character *target);
int Character_PathTo(Character *self, Character *target);
void MeleeModule_request_attack(Melee *m);
void TargetModule_request_retarget(void *sm);
void MeleeModule_set_state(Melee *m, int mode);
f32 Rng_float(int *rng);

static inline u16 hit_pending(const ActivityData *a)
{
    return a->flags.half.f4;
}

static inline void set_0812(ActivityData *a)
{
    a->flags.half.f1 = 1;
    a->flags.half.f4 = 1;
    a->flags.half.f11 = 1;
}

void MeleeModule_act(Melee *m)
{
    u8 busy;
    int res;
    f32 scale, delay;

    if (!m->target) {
        MeleeModule_choose_state(m);
        return;
    }
    busy = 1;
    if (!m->squad->leader->activity.data.flags.half.f2) {
        if (!m->squad->leader->activity.data.flags.half.f1) busy = 0;
    }
    if (!busy) {
        if (m->flags65.b2 && m->self->state30c.b0 && hit_pending(&m->self->activity.data)) {
            Character *f = m->self;
            set_0812(&f->activity.data);
        } else {
            return;
        }
    }
    m->flags65.b2 = 0;
    {
        Character *self = m->self;
        Character *target = m->target;
        if (self->health.stats->flags77.b7)
            res = Path_IsCharacterBlocked((char *)&self->path, target);
        else
            res = Character_PathTo(self, target);
    }
    if (res == 2) return;
    if (res == 0)
        MeleeModule_request_attack(m);
    else if (res == 1)
        TargetModule_request_retarget(m->sm);
    m->replan_timer = 0.0f;
    MeleeModule_set_state(m, 3);
    scale = 0.1f * (f32)m->self->health.retaliate_level;
    delay = m->delay;
    if (m->target && m->target->health.time_since_clash > 0.1f * (f32)m->target->health.retaliate_level) scale = 1.0f;
    m->attack_timer = 0.5f * (scale * Rng_float(&sda_m6630)) + delay;
    m->attack_timer = 0.5f * scale + m->attack_timer;
    if (m->select_state) {
        m->walk_pos = 0;
        m->chosen_attack = 0;
        m->flags79.b4 = 0;
        m->best_score = 1e30f;
        m->select_state = 0;
        m->walk_dir = 0;
    }
    m->launched_attack = 0;
    m->last_attack = 0xff;
}

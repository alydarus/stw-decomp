/* 8013123c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DodgeModule_update_priority; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80130c50 and 80130bd8 give the DodgeModule timer, target, flags, deadline,
 * cooldown and kind. GC 8012e348 and 8012e49c compare Character +0x343 with
 * BattleStats.max_muller_count. GC 80131018 saves this count at +0x4d for
 * 8013123c. See w6_types.h for activity, state30c and Health.attack_state. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef float f32;
struct Clock { f32 now, step; u8 x8; f32 xc, x10; };
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    bool Busy() const {
        bool r = true;
        if (!activity.data.flags.half.f2)
            if (!activity.data.flags.half.f1) r = false;
        return r;
    }
};
/* the module of 801305b8 */
struct DodgeModule {
    char p0[0x28];
    CombatManager *manager;
    Character *owner;
    char p30[8];
    s16 hold;
    char p3a[2];
    Character *target;
    char p40[4];
    f32 until;
    char p48[4];
    Bits8 flags;
    s8 savedHitCount;
};
extern "C" {
extern Clock D_80360434;
u8 DodgeModule_is_attacker_in_range(DodgeModule *);    /* is the target near enough? */
void DodgeModule_end_dodge(DodgeModule *, int);
void DodgeModule_update_priority(DodgeModule *m);
}
void DodgeModule_update_priority(DodgeModule *m) {
    u8 active = m->flags.b1;
    if (!active && m->savedHitCount < m->owner->health.hit_count) {
        DodgeModule_end_dodge(m, 0);
    } else if (active && (!m->target || m->target->health.attack_state < 2)) {
        DodgeModule_end_dodge(m, 0);
    } else if (DodgeModule_is_attacker_in_range(m) && (((const CharacterFns *)m->manager->owner)->Busy() || (m->until >= D_80360434.now && m->owner->activity.data.flags.half.f4))) {
        if (m->until >= D_80360434.now) m->hold = 85;
        else if (m->target && m->target->health.attack_state >= 1) m->hold = 66;
        else m->hold = 31;
    } else {
        m->hold = 0;
    }
}

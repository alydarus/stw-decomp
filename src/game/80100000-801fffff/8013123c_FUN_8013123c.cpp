/* 8013123c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013123c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80130c50 and 80130bd8 give the Counter timer, target, flags, deadline,
 * cooldown and kind. GC 8012e348 and 8012e49c compare Character +0x343 with
 * BattleStats.max_muller_count. GC 80131018 saves this count at +0x4d for
 * 8013123c. See w6_types.h for activity, state30c and Health.attack_state. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef float f32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Clock { f32 now, step; u8 x8; f32 xc, x10; };
struct Character {
    char p0[0x24c];
    Bits activityFlags;
    char p24d[0x343 - 0x24d];
    s8 mullerCount;
    char p344[4];
    int attack_state;    /* 0, 2 or 3, set by the activities (80023b50, 80023bec) */
    bool Busy() const {
        bool r = true;
        if (!activityFlags.b2)
            if (!activityFlags.b1) r = false;
        return r;
    }
};
struct CombatManager { char p0[0xfc]; Character *owner; };
/* the module of 801305b8 */
struct Counter {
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
    Bits flags;
    s8 savedMullerCount;
};
extern "C" {
extern Clock D_80360434;
u8 fn_80131388(Counter *);    /* is the target near enough? */
void fn_801313e8(Counter *, int);
void fn_8013123c(Counter *m);
}
void fn_8013123c(Counter *m) {
    u8 active = m->flags.b1;
    if (!active && m->savedMullerCount < m->owner->mullerCount) {
        fn_801313e8(m, 0);
    } else if (active && (!m->target || m->target->attack_state < 2)) {
        fn_801313e8(m, 0);
    } else if (fn_80131388(m) && (m->manager->owner->Busy() || (m->until >= D_80360434.now && m->owner->activityFlags.b4))) {
        if (m->until >= D_80360434.now) m->hold = 85;
        else if (m->target && m->target->attack_state >= 1) m->hold = 66;
        else m->hold = 31;
    } else {
        m->hold = 0;
    }
}

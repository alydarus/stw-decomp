/* 80287854 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2a_PowerAttackResist_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * w6_types.h gives Character.uid, power, combat_mgr and CombatManager.owner, navigator and steering. GC 80287440 initializes the two timers. */
//CPP
#include "match/ctx.h"

/* Update of a group leader's target: with the target gone it sets two flags and stops. Otherwise it hurries every other member
   of the group by a random 0.4..0.8, counts the two timers down, and every 0.33 s picks one of two sounds/states
   (Character_RumbleShort / Character_RumbleLong) while the target or the leader is busy. */
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Character;
struct Body { char p0[0xc0]; void *power; };
struct CombatManager {
    u8 x0;
    char p1[0xfc - 1];
    Body *owner;
    char p100[4];
    char *navigator;
    char *steering;
    void hurry(Character *u, f32 t);
};
struct UnitBase {
    V10(a) V10(b) V10(c) V10(d)
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual u8 busy();
};
struct Character : UnitBase {
    u16 x4; u16 uid; char p8[0x548 - 8]; CombatManager *combat_mgr; char p54c[0x570 - 0x54c]; Character **group; char p574[0x580 - 0x574]; int count;
    Character *member(int i) { return group[i]; }
};
struct UnitRef {   /* remembers the id, so a recycled unit reads as gone */
    Character *unit; u32 id;
    u8 valid() {
        if (!unit) return 0;
        if (id != unit->uid) { unit = 0; return 0; }
        return 1;
    }
};
struct S { Flags x0; char p1[3]; Character *owner; char p8[8]; UnitRef target; f32 timer; f32 timeLeft; };
struct Pause { u8 a, b; };
extern "C" {
extern f32 D_80360434[];
extern int sda_m6630;
extern Pause sda_m7068;
extern void *sda_m7708;
void Character_RumbleShort(void *);
void Character_RumbleLong(void *);
void TargetModule_suspend(char *);
void SteeringHelper_look_at(char *, Character *, f32);
f32 Rng_float(int *);
void Act2a_PowerAttackResist_UpdateEffects(S *);
}
static inline u8 paused() { return sda_m7068.b || sda_m7068.a; }
inline void CombatManager::hurry(Character *u, f32 t) {
    if (x0 && !owner->power && !paused()) {
        SteeringHelper_look_at(steering, u, t);
        TargetModule_suspend(navigator);
    }
}
extern "C" void Act2a_PowerAttackResist_Update(S *s) {
    if (!s->target.valid()) {
        s->x0.b2 = 1;
        s->x0.b1 = 1;
        return;
    }
    for (s8 i = 0; i < s->owner->count; i++) {
        if (s->owner->member(i)->combat_mgr && s->owner->member(i) != s->target.unit) {
            f32 t = 0.4f * Rng_float(&sda_m6630) + 0.4f;
            s->owner->member(i)->combat_mgr->hurry(s->owner, t);
        }
    }
    s->timer -= D_80360434[1];
    s->timeLeft -= D_80360434[1];
    if (s->timer <= 0.0f) {
        s->timer = 0.33f;
        if (s->target.unit->busy() || s->owner->busy()) {
            if (s->timeLeft > 1.5f) Character_RumbleShort(sda_m7708);
            else Character_RumbleLong(sda_m7708);
        }
    }
    Act2a_PowerAttackResist_UpdateEffects(s);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Body, AT(Body, power, Shared_Character, power));
SAME_LAYOUT(CombatManager, AT(CombatManager, x0, Shared_CombatManager, active) && AT(CombatManager, owner, Shared_CombatManager, owner) && AT(CombatManager, navigator, Shared_CombatManager, navigator) &&
    AT(CombatManager, steering, Shared_CombatManager, steering));
SAME_LAYOUT(Character, AT(Character, x4, Shared_Character, x4) && AT(Character, uid, Shared_Character, uid) && AT(Character, combat_mgr, Shared_Character, combat_mgr) &&
    AT(Character, group, Shared_Character, nearby.items) && AT(Character, count, Shared_Character, nearby_count));
SAME_LAYOUT(S, AT(S, x0, Shared_ActivityData, flags) && AT(S, owner, Shared_ActivityData, owner));

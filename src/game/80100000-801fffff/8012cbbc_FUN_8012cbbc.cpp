/* 8012cbbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StopShooting_8012cbbc__12RangedModuleFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a5cf4..800a5d30 and 800a6cf8..800a6d38 increment the owner's +0x5c8 counter
 * up to BattleStats.missile_skill (+0x67, battlestats_generated.h). GC 8012bebc and
 * 8012bf18 clear it on a target change. The target's +0x355 counts attackers (8012cb54).
 * GC 8012bf78 and 8012c1e8 test the timer pointer at +0x10 before a shot. The byte at
 * +0x15 selects a supplied shot parameter (+0xc) instead of computing it from attackers.
 * GC 8012cc24 decrements +8 for firing activities. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character {
    char p0[0x355];
    u8 attackers;
    char p356[0x5c8 - 0x356];
    u8 missileSkillCount;
};
/* who is shot at; counts the attackers of a character */
struct TargetRef {
    Character *target;
    void Set(Character *c) {
        if (target) target->attackers--;
        target = c;
        if (target) target->attackers++;
    }
};
struct Shooting {
    TargetRef ref;
    Character *owner;
    int shotCountdown;
    f32 shotParam;
    f32 *timer;
    u8 x14, useShotParam, x16;
    void Stop() {
        if (ref.target) {
            ref.Set(0);
            owner->missileSkillCount = 0;
        }
        shotParam = 0.0f;
        timer = 0;
        useShotParam = 0;
    }
};
struct Body {
    char p0[0x10c];
    Shooting *shooting;
};
struct RangedModule {
    char p0[0x28];
    Body *body;
    void StopShooting_8012cbbc();    /* called by 8012d09c; the same code as StopShooting, 8012cb54 */
};
void RangedModule::StopShooting_8012cbbc() {
    body->shooting->Stop();
}

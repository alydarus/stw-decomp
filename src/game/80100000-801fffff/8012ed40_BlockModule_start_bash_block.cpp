/* 8012ed40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BlockModule_start_bash_block; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"

/* Block module: answers a kick or bash order (event 0x4000 in 8012d744). Xbox twin 0xb3530, same logic.
   Special() takes a const Man * while the owner is a Man *: the DOL loads the record pointer again from the same register with no
   store or call between (8012edf8, 8012ee48), but the owner only once (8012edf0); with equal types both loads are one (123 words, not 132).
   Same kind of helper: has_24c_08(const Fighter *) of 8012fac0; 8012eaac is exact with this very helper too.
   Start() is the tail of the function: guard tests that leave early, then the state change. Inlines of this shape are shared in the
   AI modules: setstate() of 801327b0, 80132f84, 80133144, 801334f0 and body() of 801324e8, 8013264c begin with such tests; in 801334f0
   the caller goes on after the early return (o->x54 = ..), so the tests belong to the inline. start() of 80130c50 (dodge module) is
   the same step there. Where exactly the inline begins is not visible: any place after the last hit test gives the same code. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct BattleStats { char p[0x61]; s8 totally_mullered_block_count; char p62[0x79 - 0x62]; F8 f79; F8 f7a; bool Guarded() const { return f7a.b0; } };
struct Man {
    char p[0x310]; BattleStats *stats; char p314[0x320 - 0x314]; float dist_sq; char p324[0x352 - 0x324]; F8 f352;
    bool Free() const { return f352.b0 || !stats->f79.b7; }
    bool Can() const { return stats->f79.b7 || stats->f7a.b0; }
};
struct Character { char p[6]; u16 uid; };
struct Navigator { char p[0x2c]; Character *target; };
struct CombatManager { char p[0x11c]; int melee_flag; };
struct BlockModule {
    char p[0x28]; CombatManager *manager; Man *man; Navigator *navigator; char p34[0x44 - 0x34]; Character *attacker; int attacker_uid; char p4c[0x60 - 0x4c]; float until;
    char p64[0x70 - 0x64]; int attack_kind; F8 f74; F8 f75;
};
extern "C" {
void BlockModule_retarget(BlockModule *, Character *, int);
u8 attacker_in_front_of(Man *, Character *, float);
void BlockModule_set_block_time(BlockModule *, float);
void choose_state__11BlockModuleFv(BlockModule *);
void BlockModule_start_bash_block(BlockModule *o, Character *hit, int force);
}
static inline bool Special(const Man *m) { return m->stats->Guarded() && m->Free(); }
static inline void Start(BlockModule *o, Character *hit, int force) {
    Man *man = o->man;
    if (!man->Can()) return;
    if (!force) {
        if (!(man->dist_sq < 20.25f)) return;
        if (o->manager->melee_flag != 1) return;
    }
    o->f75.b0 = Special(man);
    o->f74.b3 = 1;
    o->until = -1.0f;
    o->f74.b2 = 0;
    o->f74.b5 = 1;
    o->attacker = hit;
    if (hit) o->attacker_uid = hit->uid;
    o->f75.b2 = o->f75.b0 && o->man->f352.b0;
    o->f74.b7 = 1;
    BlockModule_set_block_time(o, 2.0f);
    choose_state__11BlockModuleFv(o);
}
void BlockModule_start_bash_block(BlockModule *o, Character *hit, int force) {
    if (o->man->f352.b0 && !o->man->stats->f7a.b0) return;
    if (!hit) hit = o->navigator->target;
    if (!hit) return;
    if (o->f74.b3) {
        BlockModule_retarget(o, hit, o->attack_kind);
        o->f74.b7 = 1;
        return;
    }
    if (!force && hit != o->navigator->target && !attacker_in_front_of(o->man, hit, 0.0f)) return;
    Start(o, hit, force);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(BattleStats, AT(BattleStats, totally_mullered_block_count, Shared_BattleStats, totally_mullered_block_count) && AT(BattleStats, f79, Shared_BattleStats, flags79) && AT(BattleStats, f7a, Shared_BattleStats, flags7a));
SAME_LAYOUT(Man, AT(Man, stats, Shared_Character, health.stats) && AT(Man, dist_sq, Shared_Character, health.dist_sq) && AT(Man, f352, Shared_Character, health.flags42));
SAME_LAYOUT(Character, AT(Character, uid, Shared_Character, uid));
SAME_LAYOUT(CombatManager, AT(CombatManager, melee_flag, Shared_CombatManager, melee_flag));

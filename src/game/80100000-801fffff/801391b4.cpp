/* 801391b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1RP1Wii; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

struct TargetModule;
struct SteeringHelper;
typedef unsigned char u8;
typedef void (*F)();
extern "C" void AssassinTacticalModule_update_handler(), AssassinTacticalModule_late_update_handler(), AssassinTacticalModule_act_handler(), AssassinTacticalModule_stop_handler(), AssassinTacticalModule_reset_handler();
struct Tb { char p[0x18]; float max_range; char q[0x98 - 0x1c]; };
extern Tb D_803a314c[];
struct A_8031cd00 { virtual ~A_8031cd00(); int x4; A_8031cd00() {} };
struct M { F update_cb, late_update_cb, run_cb, release_cb, reset_cb; int module_index; M() { update_cb = AssassinTacticalModule_update_handler; late_update_cb = AssassinTacticalModule_late_update_handler; run_cb = AssassinTacticalModule_act_handler; release_cb = AssassinTacticalModule_stop_handler; reset_cb = AssassinTacticalModule_reset_handler; module_index = 8; } };
struct B_8031ccf0 : A_8031cd00, M {
    int x20; int x24; CombatManager *manager; Character *host; TargetModule *navigator; SteeringHelper *steering; short priority; u8 x3a; int target, x40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { x24 = 0; manager = a; host = b; navigator = c; steering = d; x3a = 1; target = 0; x40 = 0; priority = 0; }
    virtual ~B_8031ccf0();
};
struct C_803236c8 : B_8031ccf0 {
    char p44[0x54 - 0x44]; float goal_offset_x, goal_offset_y, goal_offset_z; char p60[4]; int surrounding_countdown; float group_dist, leash_dist_sq, max_dist, move_timer; int mode;
    u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; u8 b7d, b7e; char p7f; u8 b80;
    C_803236c8(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
        manager->flags114.b0 = 1;
        c5 = 0;
        b7d = 0;
        b80 = 0;
        surrounding_countdown = 0;
        move_timer = -1.0f;
        c0 = 0;
        c1 = 1;
        c3 = 0;
        c6 = 0;
        c7 = 0;
        mode = 0;
        priority = 0;
        c2 = 1;
        b7e = 0;
        group_dist = -1.0f;
        max_dist = 1e30f;
        goal_offset_x = 0.0f;
        goal_offset_y = 0.0f;
        goal_offset_z = 0.0f;
        const Tb *t = &D_803a314c[host->char_type];
        leash_dist_sq = 1.2f * t->max_range;
        if (leash_dist_sq < 4.0f) leash_dist_sq = 4.0f;
        leash_dist_sq = leash_dist_sq * leash_dist_sq;
    }
    virtual ~C_803236c8();
};
struct AssassinTacticalModule : C_803236c8 {
    float forward_travel, back_travel; char p8c[0x94 - 0x8c];
    u8 d0:1, d1:1, d2:1, d3:1, d4:1, d5:1, d6:1, d7:1; u8 e0:1, e1:1;
    AssassinTacticalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~AssassinTacticalModule(); void init();
};
AssassinTacticalModule::AssassinTacticalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : C_803236c8(a, b, c, d) {
    forward_travel = -1.0f;
    back_travel = -1.0f;
    d1 = 0;
    d2 = 1;
    d3 = 1;
    d4 = 0;
    d5 = 1;
    d6 = 1;
    d7 = 1;
    e0 = 0;
    init();
}

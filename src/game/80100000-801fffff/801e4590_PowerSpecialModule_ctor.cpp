/* 801e4590 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFiP4Unitii; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Constructor of the special module of POWER (vtable 0x80331780, bases 0x8031ccf0 and 0x8031cd00), Xbox twin 0xc2810; the
   fields are those of PowerSpecialModule_80331780 in match/boss_modules.h.
   - last_hp is an unsigned short: 801e4a54 reads it with lhz (0x801e4a6c). The source field +0x52 is signed (lha here at
     0x801e46d4, and at 0x801e4854 in 801e47bc).
   - The handler block at +8 (four handlers, two numbers) and the bases are those of 801e2698 (id 0x18 there, 0x13 here).
   - Pick is the calculation of 801e3810, inlined. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "include/game_enums.h"

typedef void (*Handler)();
extern "C" void PowerSpecialModule_reset_handler(), PowerSpecialModule_stop_handler(), PowerSpecialModule_act_handler(), PowerSpecialModule_update_handler();    /* the four handlers stored below */
extern "C" float Rng_float(void *);
extern int sda_m6630;
extern PowerTask D_803cc540;
static inline void PickGuardLimit(PowerTask *task) {
    float d = task->guard_max - task->guard_min;
    task->guard_limit = task->guard_min + d * Rng_float(&sda_m6630);
}
struct Flags { char p[0x753]; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; };
extern Flags D_80448bc0;
/* the frame marks of an animation, 0.05 s each (801cc26c) */
struct AnimData { char p0[0x31]; u8 hold; u8 full; };
struct A_8031cd00 { virtual ~A_8031cd00(); int x4; A_8031cd00() {} };
struct M { Handler update_cb; int late_update_cb; Handler run_cb, release_cb, reset_cb; int module_index; M() { update_cb = PowerSpecialModule_update_handler; late_update_cb = 0; run_cb = PowerSpecialModule_act_handler; release_cb = PowerSpecialModule_stop_handler; reset_cb = PowerSpecialModule_reset_handler; module_index = 0x13; } };
struct B_8031ccf0 : A_8031cd00, M {
    int alt_id;
    int x24;
    CombatManager *manager;
    Character *host;
    TargetModule *navigator;
    SteeringHelper *steering;
    short priority;
    u8 x3a;
    Character *target;
    int x40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { x24 = 0; manager = a; host = b; navigator = c; steering = d; x3a = 1; target = 0; x40 = 0; priority = 0; }
    virtual ~B_8031ccf0();
};
struct PowerSpecialModule_80331780 : B_8031ccf0 {
    float last_use_time;
    float answer_time;
    u16 last_hp;
    u8 answer_chance;
    Bits8 flags;
    u8 uses_left;
    PowerSpecialModule_80331780(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d);
    virtual ~PowerSpecialModule_80331780();
};
PowerSpecialModule_80331780::PowerSpecialModule_80331780(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
    priority = 0;
    host->power->guard = 0;
    flags.b3 = 0;
    flags.b5 = 0;
    flags.b4 = 0;
    flags.b6 = 0;
    answer_chance = 0x14;
    flags.b0 = 0;
    flags.b1 = 0;
    uses_left = 1;
    last_use_time = -10.0f;
    last_hp = host->health.stats->max_health;
    D_803cc540.guard_max = 0.15f + (D_803cc540.guard_min = 0.05f * ((AnimData *)host->anim.skeleton->anim_data[ANIM_POWER_ATTACK_CENTERED_GENERIC])->full);
    PickGuardLimit(&D_803cc540);
    D_803cc540.chance = 0.75f;
    D_80448bc0.c1 = 1;
}

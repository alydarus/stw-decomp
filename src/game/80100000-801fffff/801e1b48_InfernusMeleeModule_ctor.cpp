/* InfernusMeleeModule_ctor @ 801e1b48 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the melee module of Infernus: 800e55f4 builds it for the module set INFERNUS and gives the parameter types;
   the fields of the class are in match/boss_modules.h */
//CPP
#include "match/ctx.h"

struct CombatManager;
struct Character;

extern "C" {
void InfernusMeleeModule_reset_handler();
void InfernusMeleeModule_stop_handler();
void InfernusMeleeModule_act_handler();
void InfernusMeleeModule_update_handler();
}
typedef void (*FP)();
/* Module base (vtable 8031cd00) and combat-module base (8031ccf0) as in match/combat_module.h, with their constructors */
struct TargetModule; struct SteeringHelper;
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP update_cb; FP late_update_cb; FP run_cb; FP release_cb; FP reset_cb; int module_index;
    A_8031cd00() { update_cb = InfernusMeleeModule_update_handler; late_update_cb = 0; run_cb = InfernusMeleeModule_act_handler; release_cb = InfernusMeleeModule_stop_handler; reset_cb = InfernusMeleeModule_reset_handler; module_index = 21; } };
struct B_8031ccf0 : A_8031cd00 { int alt_id; int a24; CombatManager *manager; Character *host; TargetModule *navigator; SteeringHelper *steering; short priority; unsigned char c3a; Character *target; int a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; manager = a; host = b; navigator = c; steering = d; c3a = 1; target = 0; a40 = 0; priority = 0; } virtual ~B_8031ccf0(); };
struct InfernusMeleeModule : B_8031ccf0 { int state;
    InfernusMeleeModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~InfernusMeleeModule(); };
InfernusMeleeModule::InfernusMeleeModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) { state = 0; priority = 0; }

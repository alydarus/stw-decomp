/* 801e2698 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19SapperSpecialModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelper; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the special module of the module set SAPPER (800e55f4). Its handlers are empty; the work is done by the task
   at +0x44 (801e27d0, 801e2838), whose constructor takes the character. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" void SapperSpecialModule_reset_handler(), SapperSpecialModule_stop_handler(), SapperSpecialModule_act_handler(), SapperSpecialModule_update_handler();    /* the four handlers stored below */
struct A_8031cd00 { virtual ~A_8031cd00(); int x4; A_8031cd00() {} };
typedef void (*Handler)();
struct M { Handler update_cb; int late_update_cb; Handler run_cb, release_cb, reset_cb; int module_index; M() { update_cb = SapperSpecialModule_update_handler; late_update_cb = 0; run_cb = SapperSpecialModule_act_handler; release_cb = SapperSpecialModule_stop_handler; reset_cb = SapperSpecialModule_reset_handler; module_index = 0x18; } };
struct B_8031ccf0 : A_8031cd00, M {
    int alt_id; int x24; CombatManager *manager; Character *host; TargetModule *navigator; SteeringHelper *steering; short priority; u8 x3a; Character *target; int x40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { x24 = 0; manager = a; host = b; navigator = c; steering = d; x3a = 1; target = 0; x40 = 0; priority = 0; }
    virtual ~B_8031ccf0();
};
struct RangeTask { RangeTask(void *); };
struct SapperSpecialModule : B_8031ccf0 { RangeTask s; SapperSpecialModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~SapperSpecialModule(); };
SapperSpecialModule::SapperSpecialModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d), s(b) { priority = 0; }

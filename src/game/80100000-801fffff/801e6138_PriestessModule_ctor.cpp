/* PriestessModule_ctor @ 801e6138  EXACT GC/2.7 -O4,s -str pool -relax_pointers - alydarus (AI-generated); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the idle module of the priestess: 800e55f4 builds it for the module set PRIESTESS. The two looping sounds are the
   entries 8 and 0 of 803af484. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" { void PriestessModule_reset_handler(); void PriestessModule_stop_handler(); void PriestessModule_act_handler(); void PriestessModule_late_update_handler(); void PriestessModule_update_handler();
void *SoundEvents_PickSound(void *, int);
void FxHandle_attach(H *, void *);
void PriestessModule_init(void *);
extern char D_803AF484[]; extern char D_803317D8[]; }
typedef void (*FP)();
/* Module base (vtable 8031cd00) and combat-module base (8031ccf0) as in match/combat_module.h, with their constructors */
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP update_cb; FP late_update_cb; FP run_cb; FP release_cb; FP reset_cb; int module_index;
    A_8031cd00() { update_cb = PriestessModule_update_handler; late_update_cb = PriestessModule_late_update_handler; run_cb = PriestessModule_act_handler; release_cb = PriestessModule_stop_handler; reset_cb = PriestessModule_reset_handler; module_index = 16; } };
struct B_8031ccf0 : A_8031cd00 { int alt_id; int a24; CombatManager *manager; Character *host; TargetModule *navigator; SteeringHelper *steering; short priority; unsigned char c3a; Character *target; int a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; manager = a; host = b; navigator = c; steering = d; c3a = 1; target = 0; a40 = 0; priority = 0; } virtual ~B_8031ccf0(); };
struct PriestessModule : B_8031ccf0 { float home_pos[4]; float hit_pos[4]; float grab_timer, attack_timer, grab_chance; Charge charge; signed char hit_count; Bits8 flags; H sound; H charge_sound;
    PriestessModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~PriestessModule(); };
PriestessModule::PriestessModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
    charge.vtbl = D_803317D8; charge.owner = b; charge.sounded = 0;
    charge.flags.b1 = 0; charge.flags.b2 = 1; charge.flags.b6 = 0;
    charge.next_hit_time = -100.0f;
    sound.sample = 0; sound.def = 0;
    sound.active = 0;
    sound.channel = 0; charge_sound.sample = 0; charge_sound.def = 0;
    charge_sound.active = 0;
    charge_sound.channel = 0;
    void *p = SoundEvents_PickSound(D_803AF484, 8);
    if (p) FxHandle_attach(&sound, p);
    p = SoundEvents_PickSound(D_803AF484, 0);
    if (p) FxHandle_attach(&charge_sound, p);
    PriestessModule_init(this);
    priority = 100;
}

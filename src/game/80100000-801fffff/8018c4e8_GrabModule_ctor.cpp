/* GrabModule_ctor @ 8018c4e8  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018dda4 constructs Rider at +0x44. Ballista::~Ballista passes the same member to 8018dec0 at 8018c498-4a8. */
struct CombatManager; struct Character; struct TargetModule; struct SteeringHelper;
struct Rider { char data[0xb4]; };

extern "C" { void GrabModule_ClearVictim_a_callback(); void GrabModule_ClearVictim_b_callback(); void GrabModule_RunState_callback(); void GrabModule_Evaluate_callback();
void __ct__5RiderFP9Character(Rider *, Character *);
void GrabModule_InitLimits(void *);
extern char D_8031CCF0[]; }
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = GrabModule_Evaluate_callback; z = 0; f1 = GrabModule_RunState_callback; f2 = GrabModule_ClearVictim_b_callback; f3 = GrabModule_ClearVictim_a_callback; n = 15; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct GrabModule : B_8031ccf0 {
    Rider rider;
    int mf8;
    GrabModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~GrabModule(); };
GrabModule::GrabModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
    __ct__5RiderFP9Character(&rider, b);
    mf8 = 0;
    GrabModule_InitLimits(this);
}

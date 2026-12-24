/* IdleModule_ctor @ 801319f0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
struct TargetModule;
struct SteeringHelper;
struct CombatManager;
struct Character;
extern "C" { void IdleModule_reset_handler(); void IdleModule_stop_handler(); void IdleModule_act_handler(); void IdleModule_update_handler(); extern char D_80320000[]; extern char D_8031CCF0[]; }
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; int z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = IdleModule_update_handler; z = 0; f1 = IdleModule_act_handler; f2 = IdleModule_stop_handler; f3 = IdleModule_reset_handler; n = 1; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct IdleModule : B_8031ccf0 { int a44;
    IdleModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~IdleModule(); };
extern "C" void IdleModule_init(IdleModule *);
IdleModule::IdleModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) { a44 = 0; IdleModule_init(this); }

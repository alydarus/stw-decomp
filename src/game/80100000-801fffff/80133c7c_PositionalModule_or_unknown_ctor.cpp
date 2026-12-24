/* PositionalModule_or_unknown_ctor @ 80133c7c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
struct TargetModule;
struct SteeringHelper;
struct CombatManager;
struct Character;
extern "C" {
void ArchiIdleModule_reset_handler();
void ArchiIdleModule_stop_handler();
void ArchiIdleModule_act_handler();
void ArchiIdleModule_late_update_handler();
void ArchiIdleModule_update_handler();
extern char D_80320000[]; extern char D_8031CCF0[];
void ArchiIdleModule_init(void *);}
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = ArchiIdleModule_update_handler; z = ArchiIdleModule_late_update_handler; f1 = ArchiIdleModule_act_handler; f2 = ArchiIdleModule_stop_handler; f3 = ArchiIdleModule_reset_handler; n = 16; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct ArchiIdleModule : B_8031ccf0 { 
    ArchiIdleModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~ArchiIdleModule(); };
ArchiIdleModule::ArchiIdleModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) { ArchiIdleModule_init(this); }

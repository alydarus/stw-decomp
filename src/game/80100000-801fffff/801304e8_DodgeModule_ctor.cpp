/* DodgeModule_ctor @ 801304e8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
struct TargetModule;
struct SteeringHelper;
struct CombatManager;
struct Character;
extern "C" { void DodgeModule_reset_handler(); void DodgeModule_stop_handler(); void DodgeModule_act_handler(); void DodgeModule_update_handler(); }
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; int z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = DodgeModule_update_handler; z = 0; f1 = DodgeModule_act_handler; f2 = DodgeModule_stop_handler; f3 = DodgeModule_reset_handler; n = 4; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct DodgeModule : B_8031ccf0 { float f44, f48; unsigned char b7 : 1, b6 : 7; unsigned char p4d; unsigned char c4e;
    DodgeModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~DodgeModule(); };
DodgeModule::DodgeModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) { f44 = -1.0f; f48 = 0.0f; b7 = 0; c4e = 0; c3a = 1; }

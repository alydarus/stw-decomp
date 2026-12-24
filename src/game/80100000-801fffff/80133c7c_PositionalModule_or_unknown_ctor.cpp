/* PositionalModule_or_unknown_ctor @ 80133c7c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
struct TargetModule;
struct SteeringHelper;
struct CombatManager;
struct Character;
extern "C" {
void fn_80134428();
void fn_80134448();
void fn_80134468();
void fn_80134488();
void fn_801344a8();
extern char D_80320000[]; extern char D_8031CCF0[];
void fn_80133d48(void *);}
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = fn_801344a8; z = fn_80134488; f1 = fn_80134468; f2 = fn_80134448; f3 = fn_80134428; n = 16; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct ArchiIdleModule : B_8031ccf0 { 
    ArchiIdleModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~ArchiIdleModule(); };
ArchiIdleModule::ArchiIdleModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) { fn_80133d48(this); }

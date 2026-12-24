/* BlockModule_ctor @ 8012d2e4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
struct TargetModule;
struct SteeringHelper;
struct CombatManager;
struct Character;
extern "C" {
void BlockModule_reset_handler();
void BlockModule_stop_handler();
void BlockModule_act_handler();
void BlockModule_late_update_handler();
void BlockModule_update_handler();
extern char D_80320000[]; extern char D_8031CCF0[];
void BlockModule_init(void *);}
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = BlockModule_update_handler; z = BlockModule_late_update_handler; f1 = BlockModule_act_handler; f2 = BlockModule_stop_handler; f3 = BlockModule_reset_handler; n = 3; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct BlockModule : B_8031ccf0 { int a44;
    BlockModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~BlockModule(); };
BlockModule::BlockModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) { a44 = 0; BlockModule_init(this); }

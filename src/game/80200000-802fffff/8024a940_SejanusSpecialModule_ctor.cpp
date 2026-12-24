extern "C" { void SejanusSpecialModule_reset_handler(); void SejanusSpecialModule_stop_handler(); void SejanusSpecialModule_act_handler(); void SejanusSpecialModule_late_update_handler(); void SejanusSpecialModule_update_handler();
void SejanusSpecialModule_init(void *);
extern char D_803317D8[]; }
typedef void (*FP)();
struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct CombatManager; struct Character; struct TargetModule; struct SteeringHelper;
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = SejanusSpecialModule_update_handler; z = SejanusSpecialModule_late_update_handler; f1 = SejanusSpecialModule_act_handler; f2 = SejanusSpecialModule_stop_handler; f3 = SejanusSpecialModule_reset_handler; n = 16; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct SejanusSpecialModule : B_8031ccf0 { char pad44[0x38]; char *m7c; char pad80[0x20]; float ma0; Bits fa4; char pada5[3]; Character *ma8; unsigned char mac;
    SejanusSpecialModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~SejanusSpecialModule(); };
SejanusSpecialModule::SejanusSpecialModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
    m7c = D_803317D8; ma8 = b; mac = 0;
    fa4.b1 = 0; fa4.b2 = 0; fa4.b6 = 0;
    ma0 = -100.0f;
    SejanusSpecialModule_init(this);
}

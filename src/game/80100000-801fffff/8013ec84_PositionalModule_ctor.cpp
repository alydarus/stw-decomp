/* PositionalModule_ctor @ 8013ec84 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
struct TargetModule;
struct SteeringHelper;
struct CombatManager;
struct Character;
extern "C" { void PositionalModule_update_handler(); void PositionalModule_late_update_handler(); void PositionalModule_act_handler(); void PositionalModule_stop_handler(); void PositionalModule_reset_handler();
float Rng_float(char *); extern char sda13_m6630; }
typedef void (*FP)();
struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = PositionalModule_update_handler; z = PositionalModule_late_update_handler; f1 = PositionalModule_act_handler; f2 = PositionalModule_stop_handler; f3 = PositionalModule_reset_handler; n = 0; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct PositionalModule : B_8031ccf0 { int m44; Bits f48; Bits f49; char p4a[2]; int m4c; unsigned char m50, m51; char p52[2]; float m54, m58, m5c, m60, m64;
    PositionalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~PositionalModule(); };
PositionalModule::PositionalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
    m44 = 0;
    f48.b1 = 0; f48.b3 = 0; f48.b4 = 0; f48.b6 = 0; f48.b7 = 0;
    f49.b0 = 0;
    m4c = 0; m50 = 0; m51 = 0;
    m58 = 0.0f; m5c = 0.0f; m60 = -1.0f; m64 = -1.0f;
    f48.b0 = 0;
    float r = Rng_float(&sda13_m6630);
    m54 = 4.0f * r + 4.0f;
    s38 = 0;
}

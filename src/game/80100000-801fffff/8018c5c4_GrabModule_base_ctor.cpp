/* GrabModule_base_ctor @ 8018c5c4  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018dda4 constructs Rider at +0x44. Ballista::~Ballista passes the same member to 8018dec0 at 8018c498-4a8. */
struct CombatManager; struct Character; struct TargetModule; struct SteeringHelper;
struct Rider { char data[0xb4]; };

extern "C" { void __ct__5RiderFP9Character(Rider *, Character *); void GrabModule_InitLimits(void *); }
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00(int nn, FP a0, FP az, FP a1, FP a2, FP a3) { f0 = a0; z = az; f1 = a1; f2 = a2; f3 = a3; n = nn; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d, int nn, FP a0, FP az, FP a1, FP a2, FP a3) : A_8031cd00(nn, a0, az, a1, a2, a3) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct GrabModule : B_8031ccf0 {
    Rider rider;
    int mf8;
    GrabModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d, int nn, FP p18, FP p10, FP p8, FP pc, FP p14); virtual ~GrabModule(); };
GrabModule::GrabModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d, int nn, FP p18, FP p10, FP p8, FP pc, FP p14) : B_8031ccf0(a, b, c, d, nn, p8, pc, p10, p14, p18) {
    __ct__5RiderFP9Character(&rider, b);
    mf8 = 0;
    GrabModule_InitLimits(this);
}

/* MeleeModule_ctor @ 80141be4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
struct TargetModule;
struct SteeringHelper;
struct CombatManager;
struct Character;
extern "C" { void MeleeModule_update_handler(); void MeleeModule_late_update_handler(); void MeleeModule_act_handler(); void MeleeModule_stop_handler(); void MeleeModule_reset_handler();
struct TAB;
}
typedef void (*FP)();
struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Stats { char pad[0x7b]; unsigned char f7b; };
struct Host { char pad[0xc4]; int type; char padc8[0x310 - 0xc8]; Stats *st; };
struct Mgr { char pad[0x100]; int type; };
struct TAB { char pad[0xc]; float f0c; };
extern "C" TAB *AttackTable_get(Host *);
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = MeleeModule_update_handler; z = MeleeModule_late_update_handler; f1 = MeleeModule_act_handler; f2 = MeleeModule_stop_handler; f3 = MeleeModule_reset_handler; n = 5; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct MeleeModule : B_8031ccf0 { int m44; float m48; float m4c; float m50; float m54; char pad58[12]; Bits f64; Bits f65; char pad66[2]; int m68; char pad6c[1]; unsigned char m6d; unsigned char m6e; char pad6f[1]; unsigned char m70; char pad71[3]; int m74; unsigned char m78; Bits f79; unsigned char m7a; unsigned char m7b; int m7c; float m80; char pad84[8]; unsigned char m8c; char pad8d[3]; int m90; 
    MeleeModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~MeleeModule(); };
MeleeModule::MeleeModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
    m44 = 1;
    m4c = 0.0f; m50 = 0.0f; m54 = 0.0f;
    f64.b0 = 0; f64.b1 = 0; f64.b2 = 0; f64.b3 = 0; f64.b4 = 0; f64.b5 = 0; f64.b6 = 0; f64.b7 = 0;
    f65.b0 = 0; f65.b2 = 0;
    m68 = 3; m6d = 0; m6e = 1; m70 = 4; m74 = 0; m8c = 9; m90 = 0; m7a = 0; m7b = 0;
    f79.b4 = 0;
    m80 = 1.0e30f; m78 = 0; m7c = 0;
    float f1 = 0.0f;
    int one = 1;
    int five = 5;
    if (((Mgr *)a28)->type == 46) {
        m70 = five;
        f64.b0 = one;
        f64.b1 = one;
    } else {
        int t = ((Host *)a2c)->type;
        if (t == 52 || t == 53) {
            f64.b0 = 1;
            m6e = 0;
        }
    }
    {
        Host *h = (Host *)a2c;
        unsigned char v = h->st->f7b;
        f64.b2 = (unsigned char)(v >> 5 & 1) != 0;
        m48 = AttackTable_get((Host *)a2c)->f0c;
    }
    if (((Mgr *)a28)->type == 56) {
        m48 = 0.0f;
    }
}

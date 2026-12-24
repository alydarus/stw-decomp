extern "C" { void init__22AssassinTacticalModuleFv(void *); }
typedef void (*FP)();
struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Ent { char pad[0x18]; float x; char pad2[0x98 - 0x1c]; };
extern Ent D_803A314C[];
struct Node { Node *next; int b; FP fn; char *vt; };
extern Node *sda13_m7078;
struct TargetModule;
struct SteeringHelper;
struct CombatManager { char pad[0x114]; Bits f114; };
struct Character { char pad[0xc4]; int idx; };
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00(int nn, FP a0, FP az, FP a1, FP a2, FP a3) { f0 = a0; z = az; f1 = a1; f2 = a2; f3 = a3; n = nn; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d, int nn, FP a0, FP az, FP a1, FP a2, FP a3) : A_8031cd00(nn, a0, az, a1, a2, a3) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct C_803236c8 : B_8031ccf0 { char pad44[0x10]; float m54, m58, m5c; char pad60[4]; int m64; float m68, m6c, m70, m74; int m78; Bits f7c; unsigned char m7d, m7e; char pad7f[1]; unsigned char m80;
    C_803236c8(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d, int nn, FP a0, FP az, FP a1, FP a2, FP a3) : B_8031ccf0(a, b, c, d, nn, a0, az, a1, a2, a3) {
        a28->f114.b0 = 1;
        f7c.b5 = 0; m7d = 0; m80 = 0; m64 = 0; m74 = -1.0f;
        f7c.b0 = 0; f7c.b1 = 1; f7c.b3 = 0; f7c.b6 = 0; f7c.b7 = 0;
        m78 = 0; s38 = 0;
        f7c.b2 = 1; m7e = 0; m68 = -1.0f; m70 = 1.0e30f;
        m54 = 0.0f; m58 = 0.0f; m5c = 0.0f;
        Ent *e = D_803A314C + a2c->idx;
        m6c = 1.2f * e->x;
        if (m6c < 4.0f) m6c = 4.0f;
        m6c = m6c * m6c;
    }
    virtual ~C_803236c8(); };
struct AssassinTacticalModule : C_803236c8 { char pad84[0x10]; Bits f94;
    AssassinTacticalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d, int nn, FP p18, FP p10, FP p8, FP pc, FP p14); virtual ~AssassinTacticalModule(); };
AssassinTacticalModule::AssassinTacticalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d, int nn, FP p18, FP p10, FP p8, FP pc, FP p14) : C_803236c8(a, b, c, d, nn, p8, pc, p10, p14, p18) {
    *(float *)&pad84[0] = -1.0f;
    *(float *)&pad84[4] = -1.0f;
    f94.b1 = 0; f94.b2 = 1; f94.b3 = 1; f94.b4 = 0; f94.b5 = 1; f94.b6 = 1; f94.b7 = 1;
    init__22AssassinTacticalModuleFv(this);
}

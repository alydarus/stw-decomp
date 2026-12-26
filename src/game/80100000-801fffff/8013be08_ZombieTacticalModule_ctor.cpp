#include "include/shared/character.h"
struct TargetModule;
struct SteeringHelper;
extern "C" { void ZombieTacticalModule_frame_task_handler(); void ZombieTacticalModule_reset_handler(); void ZombieTacticalModule_stop_handler(); void ZombieTacticalModule_act_handler(); void ZombieTacticalModule_late_update_handler(); void ZombieTacticalModule_update_handler();
float Rng_float(char *);
extern char sda13_m6630;
extern char D_8032369C[]; extern char D_80323690[]; }
typedef void (*FP)();
struct Ent { char pad[0x18]; float x; char pad2[0x98 - 0x1c]; };
extern Ent D_803A314C[];
struct Node { Node *next; void *b; FP fn; char *vt; };
extern Node *gHead_80478c08;
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = ZombieTacticalModule_update_handler; z = ZombieTacticalModule_late_update_handler; f1 = ZombieTacticalModule_act_handler; f2 = ZombieTacticalModule_stop_handler; f3 = ZombieTacticalModule_reset_handler; n = 13; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct C_803236c8 : B_8031ccf0 { char pad44[0x10]; float m54, m58, m5c; char pad60[4]; int m64; float m68, m6c, m70, m74; int m78; Bits8 f7c; unsigned char m7d, m7e; char pad7f[1]; unsigned char m80;
    C_803236c8(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
        a28->flags114.b0 = 1;
        f7c.b5 = 0; m7d = 0; m80 = 0; m64 = 0; m74 = -1.0f;
        f7c.b0 = 0; f7c.b1 = 1; f7c.b3 = 0; f7c.b6 = 0; f7c.b7 = 0;
        m78 = 0; s38 = 0;
        f7c.b2 = 1; m7e = 0; m68 = -1.0f; m70 = 1.0e30f;
        m54 = 0.0f; m58 = 0.0f; m5c = 0.0f;
        Ent *e = D_803A314C + a2c->char_type;
        m6c = 1.2f * e->x;
        if (m6c < 4.0f) m6c = 4.0f;
        m6c = m6c * m6c;
    }
    virtual ~C_803236c8(); };
struct ZombieTacticalModule : C_803236c8 { float m84; char pad88[4]; float m8c, m90; Node n94;
    ZombieTacticalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~ZombieTacticalModule(); };
ZombieTacticalModule::ZombieTacticalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : C_803236c8(a, b, c, d) {
    Node *p = &n94;
    p->vt = D_8032369C; p->b = b; p->fn = ZombieTacticalModule_frame_task_handler;
    p->next = gHead_80478c08; gHead_80478c08 = p;
    p->vt = D_80323690;
    m84 = 8.0f * Rng_float(&sda13_m6630);
    m90 = 100.0f; m8c = 100.0f;
}

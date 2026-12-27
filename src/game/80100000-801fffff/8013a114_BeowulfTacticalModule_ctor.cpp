#include "include/shared/character.h"
struct TargetModule;
struct SteeringHelper;
extern "C" { void BeowulfTacticalModule_reset_handler(); void BeowulfTacticalModule_stop_handler(); void BeowulfTacticalModule_act_handler(); void BeowulfTacticalModule_late_update_handler(); void BeowulfTacticalModule_update_handler();
int sprintf(char *, const char *, ...);
void *EntityManager_find_by_name(void *, char *, int);
extern char D_8035B330[]; }
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message\077\077\077\077\077\077\012"
};
typedef void (*FP)();
struct Ent { char pad[0x18]; float x; char pad2[0x98 - 0x1c]; };
extern Ent D_803A314C[];
struct Gb { char pad[0x753]; Bits8 f; };
extern Gb D_80448BC0;
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = BeowulfTacticalModule_update_handler; z = BeowulfTacticalModule_late_update_handler; f1 = BeowulfTacticalModule_act_handler; f2 = BeowulfTacticalModule_stop_handler; f3 = BeowulfTacticalModule_reset_handler; n = 14; } };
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
struct BeowulfTacticalModule : C_803236c8 { float m84; char pad88[4]; int m8c; float m90; void *arr94[5]; void *arra8[5]; unsigned char mbc, mbd; char padbe; Bits8 fbf;
    BeowulfTacticalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~BeowulfTacticalModule(); };
BeowulfTacticalModule::BeowulfTacticalModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : C_803236c8(a, b, c, d) {
    m90 = 20.0f;
    m8c = 0;
    m84 = m90 - 5.0f;
    mbc = 0; mbd = 0;
    fbf.b0 = 0; fbf.b1 = 0;
    char buf[0x20];
    for (char i = 0; i < 5; i++) {
        int k = i + 1;
        sprintf(buf, "_POS_brazier_BW0%d", k);
        arr94[i] = EntityManager_find_by_name(D_8035B330, buf, 1);
        if (arr94[i]) {
            sprintf(buf, "_POS_brazier0%d", k);
            arra8[i] = EntityManager_find_by_name(D_8035B330, buf, 0);
            mbc = k;
        }
    }
    D_80448BC0.f.b1 = 1;
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[1] = {
    "Failed to put a fire ball into beowulfs hand.... skipping",
};

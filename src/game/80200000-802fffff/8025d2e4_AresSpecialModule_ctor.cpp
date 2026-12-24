#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
extern "C" { void AresSpecialModule_reset_handler(); void AresSpecialModule_stop_handler(); void AresSpecialModule_act_handler(); void AresSpecialModule_late_update_handler(); void AresSpecialModule_update_handler();
int sprintf(char *, const char *, ...);
void *EntityManager_find_by_name(void *, char *, int);
float AresSpecialModule_get_phase_time(void *);
void AresSpecialModule_clear_priority(void *);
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
"COMPRESSED_PIXEL_FORMAT_COUNT"
};
typedef void (*FP)();
struct Gb { char pad[0x753]; Bits8 f; };
extern Gb D_80448BC0;
struct G { char pad[0x14]; float v14, v18; char pad1c[8]; float v24, v28, v2c; char pad30[8]; float v38; };
extern G D_803CC540;
extern "C" void Rage_roll_limit(G *); extern "C" void Rage_roll_value(G *);
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual const char *name();
};
struct Pl { char pad[0xc8]; Character *c8; };
extern Pl *sda13_m62a8;
extern unsigned char sda13_m627a;
struct TargetModule; struct SteeringHelper;
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP v0; FP z; FP v1; FP v2; FP v3; int n;
    A_8031cd00() { v0 = AresSpecialModule_update_handler; z = AresSpecialModule_late_update_handler; v1 = AresSpecialModule_act_handler; v2 = AresSpecialModule_stop_handler; v3 = AresSpecialModule_reset_handler; n = 16; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; TargetModule *a30; SteeringHelper *a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct AresSpecialModule : B_8031ccf0 { float m44; char pad48[4]; float m4c; int m50; char pad54[4]; int m58, m5c, m60, m64; void *arr68[5]; Bits8 v7c; char pad7d[3]; int m80;
    AresSpecialModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~AresSpecialModule(); };
AresSpecialModule::AresSpecialModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
    sda13_m627a++;
    m4c = -1.0f;
    static float s0 = 0.15f;
    static float s1 = 0.15f;
    static float s2 = 0.15f;
    static float s3 = 0.225f;
    D_803CC540.v14 = s0;
    D_803CC540.v18 = s1;
    Rage_roll_limit(&D_803CC540);
    D_803CC540.v24 = s2;
    D_803CC540.v28 = s3;
    D_803CC540.v38 = 0.0f;
    Rage_roll_value(&D_803CC540);
    D_803CC540.v2c = 1.0f;
    int z = 0;
    a2c->flags235.b7 = z;
    v7c.b1 = 0; v7c.b2 = 0;
    if (a2c == sda13_m62a8->c8) {
        v7c.b0 = 1;
        m58 = z;
        for (char i = 0; i < 5; i++) {
            char buf[0x40];
            sprintf(buf, "%s_m%d", ((CharacterCalls *)a2c)->name(), i + 1);
            arr68[i] = EntityManager_find_by_name(D_8035B330, buf, 1);
            v7c.b1 = v7c.b1 | (arr68[i] != 0);
        }
        D_80448BC0.f.b1 = 1;
    } else {
        v7c.b0 = z;
        m58 = 18;
        for (char i = 0; i < 5; i++) arr68[i] = (void *)z;
    }
    int v58local = m58; m60 = v58local; m5c = v58local;
    m80 = z;
    m50 = a2c->health.stats->max_health;
    m64 = z;
    v7c.b3 = 0; v7c.b4 = 0; v7c.b6 = 0;
    m44 = AresSpecialModule_get_phase_time(this);
    m5c = m58;
    AresSpecialModule_clear_priority(this);
}

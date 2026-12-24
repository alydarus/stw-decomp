/* 801e9ee8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActLadon_OnDamage; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_LADON_MANAGER and ET_ACT_LADON match GC 80067ad0 cases 183 and 175.
   801e81f4 sets r13-0x6800. 801e8f80 writes the message type and argument.
   801e93f8 passes the order owner's activity at +0x24c to 801ea478.
   Character and Health fields follow character_generated.h and health_generated.h.
   800468e0 takes the damage amount as its second argument. 801ea19c operates on
   the ride order (ET_ACT_RIDE_LADON, case 177, constructed by 801ea118). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct F68 { u8 a : 1, b : 1, c : 1; bool d : 1; bool e : 1; u8 f : 1, g : 1, h : 1; };
struct V4 { float x, y, z, w; };
struct W {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
     virtual int get();
};
struct Character {
    char p[0x14];
    V4 pos;
    char p24[0x239 - 0x24];
    F8 f239;
    char p23a[0x24c - 0x23a];
    char activity[4];
    char p250[4];
    int activityId;
};
struct ActRideLadon { char p[0x20]; Character *owner; };
struct ActLadon { char p[0x20]; Character *owner; char p24[0x68 - 0x24]; F68 f68; char p69[3]; int damage; };
struct LadonManager {
    char p[0x28];
    ActLadon *ladon;
    ActRideLadon *rideLadon;
    char p30[4];
    F8 f34;
    char p35[0xb7c - 0x35];
    int messageType;
    char pb80[0xba8 - 0xb80];
    int messageArg;
};
extern "C" Character *sda_m7708;
extern "C" LadonManager *sda_m6800;
extern "C" char D_803af484[];
extern "C" int Character_ApplyDamage(Character *, int, int, int);
extern "C" void Activities_StopLadonMove(char *);
extern "C" void Activities_StartActivity_80331868(char *);
extern "C" void fn_8020468c(char *, int, V4 *);
extern "C" void ActRideLadon_stop_action(ActRideLadon *);
extern "C" void ActLadon_OnDamage(ActLadon *o, W *p) {
    o->f68.d = sda_m7708->activityId != 0xbb;
    if (o->f68.d) return;
    if (o->f68.e) return;
    if (o->owner->f239.g) return;
    o->f68.e = !Character_ApplyDamage(o->owner, o->damage, p ? p->get() : 0, 0);
    Activities_StopLadonMove(o->owner->activity);
    if (o->f68.e) {
        LadonManager *g = sda_m6800;
        V4 v;
        g->f34.a = 1;
        v = g->rideLadon->owner->pos;
        fn_8020468c(D_803af484, 0x80, &v);
        g->messageArg = 0;
        g->messageType = 0;
        g->f34.c = 1;
        if (g->ladon) g->ladon->f68.c = 1;
        if (g->rideLadon) ActRideLadon_stop_action(g->rideLadon);
        Activities_StartActivity_80331868(o->owner->activity);
    }
}

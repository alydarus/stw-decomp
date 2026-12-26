/* 801e9ee8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActLadon_OnDamage; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_LADON_MANAGER and ET_ACT_LADON match GC 80067ad0 cases 183 and 175.
   801e81f4 sets r13-0x6800. 801e8f80 writes the message type and argument.
   801e93f8 passes the order owner's activity at +0x24c to 801ea478.
   Character and Health fields follow character_generated.h and health_generated.h.
   800468e0 takes the damage amount as its second argument. 801ea19c operates on
   the ride order (ET_ACT_RIDE_LADON, case 177, constructed by 801ea118). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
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
     virtual void *get();
};
struct ActRideLadon { char p[0x20]; Character *owner; };
struct ActLadon { char p[0x20]; Character *owner; char p24[0x68 - 0x24]; Bits8 f68; char p69[3]; int damage; };
struct LadonManager {
    char p[0x28];
    ActLadon *ladon;
    ActRideLadon *rideLadon;
    char p30[4];
    Bits8 f34;
    char p35[0xb7c - 0x35];
    int messageType;
    char pb80[0xba8 - 0xb80];
    int messageArg;
};
extern "C" Character *sda_m7708;
extern "C" LadonManager *sda_m6800;
extern "C" char D_803af484[];
extern "C" int Character_ApplyDamage(Character *, int, void *, int);
extern "C" void Activities_StopLadonMove(char *);
extern "C" void Activities_StartLadonFlapImpact(char *);
extern "C" void SoundEvents_PlayAt(char *, int, V4 *);
extern "C" void ActRideLadon_stop_action(ActRideLadon *);
extern "C" void OnDamage__8ActLadonFP15EntityInterfaceiiP15EntityInterface(ActLadon *o, W *p) {
    o->f68.b3 = sda_m7708->activity.data.id != 0xbb;
    if (o->f68.b3) return;
    if (o->f68.b4) return;
    if (o->owner->flags239.b6) return;
    o->f68.b4 = !Character_ApplyDamage(o->owner, o->damage, p ? p->get() : 0, 0);
    Activities_StopLadonMove((char *)&o->owner->activity);
    if (o->f68.b4) {
        LadonManager *g = sda_m6800;
        V4 v;
        g->f34.b0 = 1;
        v = g->rideLadon->owner->pos;
        SoundEvents_PlayAt(D_803af484, 0x80, &v);
        g->messageArg = 0;
        g->messageType = 0;
        g->f34.b2 = 1;
        if (g->ladon) g->ladon->f68.b2 = 1;
        if (g->rideLadon) ActRideLadon_stop_action(g->rideLadon);
        Activities_StartLadonFlapImpact((char *)&o->owner->activity);
    }
}

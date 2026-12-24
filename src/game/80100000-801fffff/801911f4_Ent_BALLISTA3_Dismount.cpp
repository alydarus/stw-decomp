/* 801911f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BALLISTA3_Dismount; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801910e0 activates the entity with 80066840. This path calls EntityManager_trigger (80066f40) with the opposite index and deactivates it with 800668a0. Character 803164dc +0xb8 calls 8001bd58 (type zero). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct P {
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
    virtual void s42();
    virtual void s43();
    virtual bool isPlayer();
};
struct O {
    char p[0x1c];
    u8 active;
    char p1d[0xd0 - 0x1d];
    unsigned int detachTrigger;
    char pd4[0x1b0 - 0xd4];
    u8 b1b0;
};
extern "C" char D_8035b330[];
extern "C" char *sda_m7504;
extern "C" void EntityManager_trigger(void *, int, P *);
extern "C" int Ent_BALLISTA3_GetDismountText(O *);
extern "C" u8 Ent_BALLISTA3_IsEmpty(O *);
extern "C" int Ent_BALLISTA3_GetMountText(O *);
extern "C" void Remove__8MessagesFiUii(void *, int, int, int);
extern "C" void Show__8MessagesFiUiiUif(void *, int, int, int, int, float);
extern "C" void HealthBars_Remove(void *, O *);
extern "C" void Entity_remove_from_update_list(O *);
extern "C" void Ent_BALLISTA3_Dismount(O *o, P *p) {
    if (o->active) {
        if (o->detachTrigger) EntityManager_trigger(D_8035b330, o->detachTrigger, p);
        if (p->isPlayer()) {
            Remove__8MessagesFiUii(sda_m7504 + 0x1ac8, Ent_BALLISTA3_GetDismountText(o), 0, 2);
            Show__8MessagesFiUiiUif(sda_m7504 + 0x1ac8, Ent_BALLISTA3_IsEmpty(o) ? 0x120 : Ent_BALLISTA3_GetMountText(o), 0, 2, 0, 0.0f);
            if (o->b1b0) {
                HealthBars_Remove(sda_m7504 + 0xcd4, o);
                o->b1b0 = 0;
            }
        }
        Entity_remove_from_update_list(o);
    }
}

/* Ent_ACT_FIRE_ONE_ARROW_think_axe @ 801d9f38  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_FIRE_ONE_ARROW_think_axe; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80049d40 returns this at +0xb0. The order uses that Character and its uid for the shot target.
   order: the ET_ACT_FIRE_ONE_ARROW object (called from its Think, 801d9ef4). owner: order +0x20. target: +0x58, the entity 801d9eb8 looks up from the id at +0x54.
   Character: +6 uid, +0x24c activity with its id at +8, +0x310 health with hp at +0xa.
   aim_target / aim_target_uid: +0x5c0 takes the Character of the target and +0x5c4 its uid. Slot +0xb0 of the target gives
   its Character. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct TargetCharacter { char p0[6]; u16 uid; char p8[0x31a - 8]; short hp; char p31c[0x352 - 0x31c]; u8 a : 1, b : 1, c : 1, d : 5; };
struct V {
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
    virtual TargetCharacter *f();
};
struct Activity { char p0[8]; int id; };
struct Character { char p[0x24c]; Activity activity; char q[0x5c0 - 0x258]; TargetCharacter *aim_target; int aim_target_uid; char r[0x5d0 - 0x5c8]; u8 z0 : 1, z1 : 7; };
struct Ent_ACT_FIRE_ONE_ARROW { char p[0x20]; Character *owner; char q[0x58 - 0x24]; V *target; };
extern "C" void Activities_StartAxeThrowRelease(void *, V *, float);
extern "C" void Activities_StartAxeThrowReady(void *);
extern "C" void fn_8002ebcc(Ent_ACT_FIRE_ONE_ARROW *);
extern "C" void fn_800222e4(void *);
static inline u8 chk(TargetCharacter *r) {
    u8 ok = 0;
    if (r->b && r->c) ok = 1;
    return ok;
}
extern "C" void Ent_ACT_FIRE_ONE_ARROW_think_axe(Ent_ACT_FIRE_ONE_ARROW *order) {
    TargetCharacter *r = order->target->f();
    Character *p = order->owner;
    Activity *activity;
    p->z0 = 1;
    p->aim_target = r;
    if (r) p->aim_target_uid = r->uid;
    p = order->owner;
    activity = &p->activity;
    switch (activity->id) {
    case 0x5e:
        if (r) {
            if (r->hp == 0) break;
            if (!chk(r)) break;
        }
        Activities_StartAxeThrowRelease(activity, order->target, 0.0f);
        break;
    case 0x5f:
        Activities_StartAxeThrowReady(activity);
        fn_8002ebcc(order);
        break;
    default:
        fn_800222e4(activity);
        break;
    }
}

/* Ent_ACT_FIRE_ONE_ARROW_think_archer @ 801da028  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_FIRE_ONE_ARROW_think_archer; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80049d40 returns this at +0xb0. The order uses that Character and its uid for the shot target.
   order: the ET_ACT_FIRE_ONE_ARROW object (called from its Think, 801d9ef4). owner: order +0x20. target: +0x58, the entity 801d9eb8 looks up from the id at +0x54.
   Character: +6 uid, +0x24c activity with its id at +8, +0x310 health with hp at +0xa.
   aim_target / aim_target_uid: +0x5c0 takes the Character of the target and +0x5c4 its uid. Slot +0xb0 of the target gives
   its Character. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct TargetCharacter { char p0[6]; u16 uid; char p8[0x31a - 8]; short hp; char p31c[0x352 - 0x31c]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } flags352; };
struct S {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual TargetCharacter *v42(); };
struct Activity { char p0[8]; int id; };
struct Character { char p[0x24c]; Activity activity; char p258[0x5c0 - 0x258]; TargetCharacter *aim_target; unsigned aim_target_uid; char p5c8[8]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } flags5d0; };
struct Ent_ACT_FIRE_ONE_ARROW { char p[0x20]; Character *owner; char p24[0x58 - 0x24]; S *target; };
extern "C" float sda2_m4c00;
extern "C" void Activities_StartArcherFire(Activity *, S *, float);
extern "C" void Activities_StartArcherStand(Activity *);
extern "C" void Activities_StartArcherAim(Activity *);
extern "C" void fn_8002ebcc(Ent_ACT_FIRE_ONE_ARROW *);
extern "C" void Ent_ACT_FIRE_ONE_ARROW_think_archer(Ent_ACT_FIRE_ONE_ARROW *order) {
    TargetCharacter *p = order->target->v42();
    if (p) {
        Character *q = order->owner;
        q->flags5d0.a = 1;
        q->aim_target = p;
        if (p) q->aim_target_uid = p->uid;
    }
    {
        Character *q = order->owner;
        Activity *activity = &q->activity;
        switch (activity->id) {
        case 0x5b:
            if (p) {
                u8 ok;
                if (p->hp == 0) break;
                ok = 0;
                if (p->flags352.b && p->flags352.c) ok = 1;
                if (!ok) break;
            }
            Activities_StartArcherFire(activity, order->target, sda2_m4c00);
            break;
        case 0x5c:
            Activities_StartArcherStand(activity);
            fn_8002ebcc(order);
            break;
        default:
            Activities_StartArcherAim(activity);
            break;
        }
    }
}

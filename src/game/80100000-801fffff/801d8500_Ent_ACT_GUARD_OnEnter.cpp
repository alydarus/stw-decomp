/* Ent_ACT_GUARD_OnEnter @ 801d8500  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_GUARD_OnEnter; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Order slots +0x124 and +0x128 follow include/include/entity_iface_803145bc.h (switch at 80046a14).
   Class: the loader switch of 80067ad0 sends entity type 71 to 8026c3f4, which builds this class (vtable 80331058);
   8006901c holds "ET_ACT_GUARD" for the same number, and so does the Xbox build.
   vm73: slot +0x124 of that vtable.
   area_id / area: 801d8478 looks +0x70 up; it is a target acquire area (801d8500 and 801d8bb8 use its character list at +0x44
   and its formation area at +0x8c). owner: order +0x20.
   Character: +0x2d8 / +0x2dc the walk step of 800edea0 (activity it last saw, state), +0x450 path (8008ad54 is Path::SetActive), +0x548 combat manager. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct TargetModule { char p[0x74]; Bits8 f74; };
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual u8 test();
};
struct Ent_TARGET_ACQUIRE_AREA { char p0[0x44]; char characters[0x48]; char *formation_area; };
struct Ent_ACT_GUARD { char p[0x20]; Character *owner; char p24[0x54 - 0x24]; u8 engaged; u8 at_first; char p56[2]; u8 awake; char p59[3]; float timer; float delay; char p64[8]; int target; char p70[4]; Ent_TARGET_ACQUIRE_AREA *area; int state; };
extern "C" char sda_m6630;
extern "C" char D_8038f4f4[];
extern "C" void Entity_add_to_update_list(Ent_TARGET_ACQUIRE_AREA *);
extern "C" float Rng_float(void *);
extern "C" void CharacterList_Add(char *, Character *);
extern "C" void Formation_add_member(char *, Character *);
extern "C" void PathSlots_Release(char *, char *);
extern "C" void SetActive__4PathFb(char *, int);
extern "C" void OnEnter__13Ent_ACT_GUARDFP15EntityInterface(Ent_ACT_GUARD *order) {
    Entity_add_to_update_list(order->area);
    order->timer = 2.0f + Rng_float(&sda_m6630);
    order->delay = 0.0f;
    order->state = 0;
    order->engaged = 0;
    order->at_first = 1;
    order->target = 0;
    if (((CharacterCalls *)order->owner)->test()) order->awake = 0;
    CharacterList_Add(order->area->characters, order->owner);
    Formation_add_member(order->area->formation_area + 0x20, order->owner);
    {
        TargetModule *x = order->owner->combat_mgr->navigator;
        x->f74.b1 = 0;
        x->f74.b2 = 0;
    }
    {
        Character *e = order->owner;
        e->walk_activity = 0xd3;
        e->walk_state = 0;
    }
    {
        Character *e = order->owner;
        PathSlots_Release(D_8038f4f4, (char *)&e->path);
        e->path.has_goal = 0;
        e->path.last_point = 0;
        SetActive__4PathFb((char *)&e->path, 0);
        e->path.flags76.b3 = 0;
        e->path.flags76.b6 = 0;
        e->path.flags76.b5 = 1;
        e->path.flags77.b0 = 0;
        e->path.flags76.b7 = 1;
        e->path.flags77.b1 = 0;
        e->path.target = 0;
    }
}

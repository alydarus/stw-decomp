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

typedef unsigned char u8;
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct X { char p[0x74]; F8 f74; };
struct Y { char p[0x104]; X *x104; };
struct Character { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();  virtual u8 test(); char p4[0x2d8 - 4]; int walk_activity; int walk_state; char p2e0[0x450 - 0x2e0]; char path[0x4c6 - 0x450]; F8 f4c6; F8 f4c7; char p4c8[0x4e0 - 0x4c8]; int x4e0; char p4e4[0x4fa - 0x4e4]; u8 x4fa; u8 x4fb; char p4fc[0x548 - 0x4fc]; Y *combat_mgr; };
struct Ent_TARGET_ACQUIRE_AREA { char p0[0x44]; char characters[0x48]; char *formation_area; };
struct Ent_ACT_GUARD { char p[0x20]; Character *owner; char p24[0x54 - 0x24]; u8 engaged; u8 at_first; char p56[2]; u8 awake; char p59[3]; float x5c; float x60; char p64[8]; int target; char p70[4]; Ent_TARGET_ACQUIRE_AREA *area; int state; };
extern "C" char sda_m6630;
extern "C" char D_8038f4f4[];
extern "C" void fn_80066840(Ent_TARGET_ACQUIRE_AREA *);
extern "C" float Rng_float(void *);
extern "C" void CharacterList_Add(char *, Character *);
extern "C" void Formation_add_member(char *, Character *);
extern "C" void PathSlots_Release(char *, char *);
extern "C" void SetActive__4PathFb(char *, int);
extern "C" void Ent_ACT_GUARD_OnEnter(Ent_ACT_GUARD *order) {
    fn_80066840(order->area);
    order->x5c = 2.0f + Rng_float(&sda_m6630);
    order->x60 = 0.0f;
    order->state = 0;
    order->engaged = 0;
    order->at_first = 1;
    order->target = 0;
    if (order->owner->test()) order->awake = 0;
    CharacterList_Add(order->area->characters, order->owner);
    Formation_add_member(order->area->formation_area + 0x20, order->owner);
    {
        X *x = order->owner->combat_mgr->x104;
        x->f74.b = 0;
        x->f74.c = 0;
    }
    {
        Character *e = order->owner;
        e->walk_activity = 0xd3;
        e->walk_state = 0;
    }
    {
        Character *e = order->owner;
        PathSlots_Release(D_8038f4f4, e->path);
        e->x4fb = 0;
        e->x4fa = 0;
        SetActive__4PathFb(e->path, 0);
        e->f4c6.d = 0;
        e->f4c6.g = 0;
        e->f4c6.f = 1;
        e->f4c7.a = 0;
        e->f4c6.h = 1;
        e->f4c7.b = 0;
        e->x4e0 = 0;
    }
}

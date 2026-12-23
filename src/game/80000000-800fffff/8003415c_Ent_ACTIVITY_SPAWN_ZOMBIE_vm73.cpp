/* Ent_ACTIVITY_SPAWN_ZOMBIE_vm73 @ 8003415c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: activity (character_generated.h). */
/* Class: the loader switch of 80067ad0 sends entity type 174 to 8027048c, which builds this class (vtable
   803130fc); the Xbox build names type 174 ET_ACTIVITY_SPAWN_ZOMBIE; 800227f0 (zombie rise) runs from here. vm73:
   slot +0x124 of that vtable. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Anim { Bits x0; char p1[7]; int x8; };
struct Unit { char p0[0x24c]; Anim activity; };
struct O { int x0; u16 x4; char p6[0x1a]; Unit *owner; char p24[0x34]; u8 started; };
extern "C" void fn_800227f0(Anim *, bool);
extern "C" void Ent_ACTIVITY_SPAWN_ZOMBIE_vm73(O *o) {
    Anim *anim = &o->owner->activity;
    if (anim->x0.b6 || anim->x0.b5) {
        fn_800227f0(anim, o->x4 != 0);
        o->started = 1;
    }
}

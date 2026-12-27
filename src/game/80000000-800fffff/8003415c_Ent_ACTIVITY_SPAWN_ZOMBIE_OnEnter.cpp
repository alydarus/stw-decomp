/* OnEnter__25Ent_ACTIVITY_SPAWN_ZOMBIEFP15EntityInterface @ 8003415c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: activity (character_generated.h). */
/* Class: the loader switch of 80067ad0 sends entity type 174 to 8027048c, which builds this class (vtable
   803130fc); the Xbox build names type 174 ET_ACTIVITY_SPAWN_ZOMBIE; 800227f0 (zombie rise) runs from here. vm73:
   slot +0x124 of that vtable. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct O { int x0; u16 x4; char p6[0x1a]; Character *owner; char p24[0x34]; u8 started; };
extern "C" void Activities_StartZombieRise(ActivityData *, bool);
extern "C" void OnEnter__25Ent_ACTIVITY_SPAWN_ZOMBIEFP15EntityInterface(O *o) {
    ActivityData *anim = &o->owner->activity.data;
    if (anim->flags.half.f1 || anim->flags.half.f2) {
        Activities_StartZombieRise(anim, o->x4 != 0);
        o->started = 1;
    }
}

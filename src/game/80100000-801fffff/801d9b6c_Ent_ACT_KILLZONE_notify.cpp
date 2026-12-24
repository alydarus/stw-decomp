/* Ent_ACT_KILLZONE_notify @ 801d9b6c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func notify__16Ent_ACT_KILLZONEFP9CharacterPff; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 55 to 8026b99c, which builds this class (vtable 80331494);
   8006901c holds "ET_ACT_KILLZONE" for the same number, and so does the Xbox build.
   It is the first slot of the listener table (thunk 801da26c): the target, the time pointer and the weight.
   ranged_helper: +0x10c of the object at Character +0x548; 8012bebc keeps the target, the time and the weight there. */
//CPP
#include "match/ctx.h"

struct RangedHelper;
struct CombatManager { char p0[0x10c]; RangedHelper *ranged_helper; };
struct Character { char p0[0x548]; CombatManager *combat_mgr; };
struct Ent_ACT_KILLZONE { char p0[0x20]; Character *owner; char p24[0x7c - 0x24]; Character *target; void *killzone; f32 *time; };
extern "C" void fn_8012bebc(RangedHelper *helper, Character *target, f32 *time, f32 weight);

extern "C" void notify__16Ent_ACT_KILLZONEFP9CharacterPff(Ent_ACT_KILLZONE *order, Character *target, f32 *time, f32 weight) {
    order->target = target;
    if (order->owner && order->owner->combat_mgr && order->owner->combat_mgr->ranged_helper)
        fn_8012bebc(order->owner->combat_mgr->ranged_helper, target, time, weight);
    order->time = time;
}

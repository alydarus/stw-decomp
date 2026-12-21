/* Ent_ACT_KILLZONE_vm74 @ 801d9e4c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9e4c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Order slots +0x124 and +0x128 follow include/include/entity_iface_803145bc.h (switch at 80046a14).
   Class: the loader switch of 80067ad0 sends entity type 55 to 8026b99c, which builds this class (vtable 80331494);
   8006901c holds "ET_ACT_KILLZONE" for the same number, and so does the Xbox build.
   vm74: slot +0x128 of that vtable.
   The object has a second base at +0x54 (table 80331494 + 0x14c), the listener of the killzone links: its slots go to 801d9b6c,
   801da398 (returns +0x5c), 801da390 (returns +0x60) and 801d9cf8; 801d3c24 stores those two as target mode and target uid.
   killzone_id / killzone: 801d9d20 looks +0x58 up and registers the owner with that killzone (801d3c24). marker_id: +0x64, the
   entity whose position becomes the post at +0x6c. */
//CPP
#include "match/ctx.h"

struct RangedHelper;
struct CombatManager { char p0[0x10c]; RangedHelper *ranged_helper; };
struct Character { char p0[0x548]; CombatManager *combat_mgr; };
struct Ent_KILLZONE;
struct Ent_ACT_KILLZONE { char p0[0x20]; Character *owner; char p24[0x34]; void *killzone_id; char p5c[0x24]; Ent_KILLZONE *killzone; };
extern "C" void fn_801d3dcc(Ent_KILLZONE *, Character *);    /* takes the character off the list */
extern "C" void fn_8012bf18(RangedHelper *, int);
extern "C" void Ent_ACT_KILLZONE_vm74(Ent_ACT_KILLZONE *o) {
    if (o->killzone_id) fn_801d3dcc(o->killzone, o->owner);
    CombatManager *combat_mgr = o->owner->combat_mgr;
    if (combat_mgr && combat_mgr->ranged_helper) fn_8012bf18(combat_mgr->ranged_helper, 0);
}

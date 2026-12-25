/* Ent_ACT_KILLZONE_Think @ 801d9bc8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9bc8; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 55 to 8026b99c, which builds this class (vtable 80331494);
   8006901c holds "ET_ACT_KILLZONE" for the same number, and so does the Xbox build.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no
   owning character".
   The object has a second base at +0x54 (table 80331494 + 0x14c), the listener of the killzone links: its slots go to 801d9b6c,
   801da398 (returns +0x5c), 801da390 (returns +0x60) and 801d9cf8; 801d3c24 stores those two as target mode and target uid.
   killzone_id / killzone: 801d9d20 looks +0x58 up and registers the owner with that killzone (801d3c24). marker_id: +0x64, the
   entity whose position becomes the post at +0x6c.
   Character: +0x14 position, +0x24c activity (id at +8), +0x2d8 / +0x2dc the walk step of 800edea0 (activity it last saw, state), +0x548 combat manager with the
   ranged helper at +0x10c. failed_count (+0x5fe) counts the calls of 8012be0c that return 0. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { char p[0x20]; Character *owner; char p24[0x6c - 0x24]; float post_x; char p70[4]; float post_z; char p78[4]; void *target; void *killzone; int time; } Ent_ACT_KILLZONE;
extern u8 Walk_StepToWaypoint(int *, float *, int, float);
extern u8 Shooting_update(void *, int);
extern void Activities_StartGiveOrderToFire(ActivityData *, void **, int);
void Think__16Ent_ACT_KILLZONEFv(Ent_ACT_KILLZONE *order) {
    Character *owner = order->owner;
    if (owner->activity.data.flags.half.f2 || owner->activity.data.flags.half.f1) {
        if (Walk_StepToWaypoint(&owner->walk_activity, &order->post_x, 16, 0.3f)) {
            u8 in;
            float k = 1.0f;
            owner = order->owner;
            if (owner->pos.x < order->post_x - k || owner->pos.x > order->post_x + k) in = 0;
            else if (owner->pos.z < order->post_z - k || owner->pos.z > order->post_z + k) in = 0;
            else in = 1;
            if (in) {
                if (owner->combat_mgr->ranged_helper != 0) {
                    if (!Shooting_update(owner->combat_mgr->ranged_helper, 0)) order->owner->failed_count++;
                } else {
                    ActivityData *f = &owner->activity.data;
                    if (f->flags.half.f2 && f->id != 0x60) Activities_StartGiveOrderToFire(f, &order->target, order->time);
                }
            } else {
                owner->walk_activity = 0xd3;
                owner->walk_state = 0;
            }
        }
    }
}

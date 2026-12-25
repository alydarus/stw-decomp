/* picks_target @ 801d9cf8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x170 of the class table 80331494 (Ent_ACT_KILLZONE); called from 801da258. */
#include "match/ctx.h"
#include "include/shared/character.h"
/* The compiler adds the table entries of the second base class, which move `this` back to the whole object:
   801da26c: this - 0x54, on to 801d9b6c
   801da264: this - 0x54, on to 801da398
   801da25c: this - 0x54, on to 801da390
   801da254: this - 0x54, on to 801d9cf8 */

struct RangedHelper;
/* the order part: table 80331494 */
struct Order {
    virtual void v08();
    char p4[0x20 - 4];
    Character *owner;
    char p24[0x54 - 0x24];
};
/* what the killzone calls: table 803315e0 */
struct Listener {
    virtual void notify(Character *target, f32 *time, f32 weight) = 0;
    virtual int target_mode() = 0;
    virtual int target_uid() = 0;
    virtual bool picks_target() = 0;
};
struct Ent_ACT_KILLZONE : Order, Listener {
    int x58, x5c, x60;
    virtual bool picks_target();
    virtual void notify(Character *target, f32 *time, f32 weight);
    virtual int target_mode();
    virtual int target_uid();
};
bool Ent_ACT_KILLZONE::picks_target() { return owner->combat_mgr && ((RangedHelper *)owner->combat_mgr->ranged_helper); }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_ACT_KILLZONE, AT(Ent_ACT_KILLZONE, owner, Shared_Ent_ACT_KILLZONE, order.owner) &&
    AT(Ent_ACT_KILLZONE, x58, Shared_Ent_ACT_KILLZONE, killzone_id) && AT(Ent_ACT_KILLZONE, x5c, Shared_Ent_ACT_KILLZONE, target_mode) &&
    AT(Ent_ACT_KILLZONE, x60, Shared_Ent_ACT_KILLZONE, target_uid));

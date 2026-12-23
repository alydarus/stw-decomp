/* fn_801d9cf8 @ 801d9cf8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x170 of the class table 80331494 (Ent_ACT_KILLZONE); called from 801da258. */
#include "match/ctx.h"
/* The compiler adds the table entries of the second base class, which move `this` back to the whole object:
   801da26c: this - 0x54, on to 801d9b6c
   801da264: this - 0x54, on to 801da398
   801da25c: this - 0x54, on to 801da390
   801da254: this - 0x54, on to 801d9cf8 */

struct RangedHelper;
struct CombatManager { char p0[0x10c]; RangedHelper *ranged_helper; };
struct Character { char p0[0x548]; CombatManager *combat_mgr; };
/* the order part: table 80331494 */
struct Order {
    virtual void v08();
    char p4[0x20 - 4];
    Character *owner;
    char p24[0x54 - 0x24];
};
/* what the killzone calls: table 803315e0 */
struct Listener {
    virtual void fn_801d9b6c(Character *target, f32 *time, f32 weight) = 0;
    virtual int fn_801da398() = 0;
    virtual int fn_801da390() = 0;
    virtual bool fn_801d9cf8() = 0;
};
struct Ent_ACT_KILLZONE : Order, Listener {
    int x58, x5c, x60;
    virtual bool fn_801d9cf8();
    virtual void fn_801d9b6c(Character *target, f32 *time, f32 weight);
    virtual int fn_801da398();
    virtual int fn_801da390();
};
bool Ent_ACT_KILLZONE::fn_801d9cf8() { return owner->combat_mgr && owner->combat_mgr->ranged_helper; }

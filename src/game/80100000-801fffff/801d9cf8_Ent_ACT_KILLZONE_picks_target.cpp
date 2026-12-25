/* picks_target @ 801d9cf8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x170 of the class table 80331494 (Ent_ACT_KILLZONE); called from 801da258. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/entity_base.h"

struct RangedHelper;
struct CharacterOrder;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();
#include "include/shared/entity_interface_slots.h"
    int x4, x8, xc;
};
struct Order : EntityInterface {    /* vtable 0x80311D24 */
    virtual ~Order();
    virtual void ResetState();     /* 0x8002e3dc */
    virtual u8 IsLastingAct();     /* 0x8002e3e0 */
};
struct CharacterOrder : Order {    /* vtable 0x803145BC */
    char p10[0x20 - 0x10];
    Character *owner;
    char p24[0x54 - 0x24];
    virtual void Trigger(EntityInterface *);    /* 0x8002eb34 */
    virtual ~CharacterOrder();
#include "include/shared/character_order_slots.h"
};
/* what the killzone calls: table 803315e0 */
struct Listener {
    virtual void notify(Character *target, f32 *time, f32 weight) = 0;
    virtual int target_mode() = 0;
    virtual int target_uid() = 0;
    virtual bool picks_target() = 0;
};
struct Ent_ACT_KILLZONE : CharacterOrder, Listener {
    int x58, x5c, x60;
    virtual ~Ent_ACT_KILLZONE();                                  /* +7c 801da2fc; the class table comes out there */
    virtual void notify(Character *target, f32 *time, f32 weight);
    virtual int target_mode();
    virtual int target_uid();
    virtual bool picks_target();
    /* the other functions of the class table 80331494 */
    virtual void ResetState();                                    /* +94 801da38c */
    virtual void Think();                                         /* +120 801d9bc8 */
    virtual void OnEnter(EntityInterface *);                      /* +124 801d9d20 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);    /* +128 801d9e4c */
};
bool Ent_ACT_KILLZONE::picks_target() { return owner->combat_mgr && ((RangedHelper *)owner->combat_mgr->ranged_helper); }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_ACT_KILLZONE, AT(Ent_ACT_KILLZONE, owner, Shared_Ent_ACT_KILLZONE, order.owner) &&
    AT(Ent_ACT_KILLZONE, x58, Shared_Ent_ACT_KILLZONE, killzone_id) && AT(Ent_ACT_KILLZONE, x5c, Shared_Ent_ACT_KILLZONE, target_mode) &&
    AT(Ent_ACT_KILLZONE, x60, Shared_Ent_ACT_KILLZONE, target_uid));

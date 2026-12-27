/* 80233ee8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__12SquadManagerFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
struct Character;
/* vtable 0x80316cf0 */
struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();                      /* +0x7c */
#include "include/shared/entity_interface_slots.h"
    u16 x4, x6;
    void *x8;
    EntityInterface *parent;
    u16 x10;
    u8 x12;
};
/* vtable 0x8031b858 */
struct UpdateListEntity : EntityInterface {
    virtual void Think();                  /* +0x120 */
    virtual void OnAdded();                   /* +0x124 */
    virtual void OnRemoved();                 /* +0x128 */
    UpdateListEntity *prev, *next;
    u8 active;
};
extern "C" {
u8 Entity_parent_allows(EntityInterface *);       /* its parents are enabled */
void Entity_remove_from_update_list(EntityInterface *);     /* takes it out of the list of active ones */
void Entity_trigger_target_as_self(EntityInterface *);      /* Entity_trigger_target_as_self */
u8 Squad_IsEveryoneDone(Character **);
}
/* vtable 0x8033c7c4 */
struct SquadManager : UpdateListEntity {
    char p20[4];
    UpdateListEntity *current;
    char p28[0x30 - 0x28];
    Character **squad;
    virtual void Think();
    virtual void Start();                       /* +10 80233e9c */
    virtual void Trigger(EntityInterface *);    /* +18 80233ea8 */
    virtual ~SquadManager();                    /* +7c 80233d54 */
};
void SquadManager::Think() {
    if (!Entity_parent_allows(this)) return;
    bool done = false;
    if (current) {
        current->Think();
        if (!current->IsLastingAct()) done = true;
        else if (Squad_IsEveryoneDone(squad)) done = true;
    }
    if (done) {
        Entity_remove_from_update_list(this);
        Entity_trigger_target_as_self(current);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(SquadManager, AT(SquadManager, prev, Shared_SquadManager, base.prev) && AT(SquadManager, next, Shared_SquadManager, base.next) &&
    AT(SquadManager, active, Shared_SquadManager, base.active) && AT(SquadManager, current, Shared_SquadManager, activity) &&
    AT(SquadManager, squad, Shared_SquadManager, squad));

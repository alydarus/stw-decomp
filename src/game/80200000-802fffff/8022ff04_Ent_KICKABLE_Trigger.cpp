/* 8022ff04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__12Ent_KICKABLEFP6Entity; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character::carried_object at +0x2d0 follows character_generated.h. GC 800498e8 clears this pointer before the new order. */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Character;
/* vtable 0x80316cf0 */
struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();                      /* +0x7c */
#include "include/shared/entity_interface_slots.h"
    u16 target_id, uid;
    void *x8;
    EntityInterface *parent;
    u16 set_control_id;
    u8 ent_flags;
};
/* vtable 0x8031b858 */
struct UpdateListEntity : EntityInterface {
    virtual void Think();                  /* +0x120 */
    virtual void OnAdded();                   /* +0x124 */
    virtual void OnRemoved();                 /* +0x128 */
    UpdateListEntity *prev, *next;
    u8 active;
};
/* what a character is doing; vtable 0x80311d24 */
struct Order : EntityInterface {
    char p14[0x20 - 0x14];
    Character *owner;
};
struct EntityManager {
    char p0[0xc];
    EntityInterface **entity;
    u32 count;
};
struct Character : UpdateListEntity {
    char p20[0x2d0 - 0x20];
    EntityInterface *carried_object;
};
extern "C" {
extern EntityManager D_8035b330;
u8 Entity_is_enabled(EntityInterface *);       /* it and its parents are enabled */
void Entity_add_to_update_list(EntityInterface *);     /* adds it to the list of active ones */
void EntityManager_trigger(EntityManager *, int id, EntityInterface *by);     /* triggers an entity */
void Character_SetOrder(Character *, Order *, u8);     /* gives it the order */
void Character_ClearUseObject(Character *);      /* clears carried_object */
}
/* vtable 0x8033ba5c */
struct Ent_KICKABLE : UpdateListEntity {
    virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c(); virtual void v140();
    virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150();
    char p20[0x38 - 0x20];
    int effect;
    char p3c[0x5c - 0x3c];
    int x5c;
    char p60[0x70 - 0x60];
    Order *order;
    char p74[0xb4 - 0x74];
    int body;
    int state;
    virtual void Trigger(EntityInterface *by);
};
void Ent_KICKABLE::Trigger(EntityInterface *by) {
    if (Entity_is_enabled(this) && state == 0) {
        Character *c;
        Entity_add_to_update_list(this);
        EntityManager_trigger(&D_8035b330, x5c, this);
        if (by && (c = (Character *)by->GetCharacter()) != 0 && c->carried_object) {
            Character_ClearUseObject(c);
            order->ResetState();
            order->owner = c;
            Character_SetOrder(c, order, 1);
        } else {
            v150();
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, name) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, ent_flags, Shared_Entity, ent_flags));
SAME_LAYOUT(Character, AT(Character, carried_object, Shared_Character, carried_object));

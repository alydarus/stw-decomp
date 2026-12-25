/* 8022ff04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__12Ent_KICKABLEFP6Entity; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character::carried_object at +0x2d0 follows character_generated.h. GC 800498e8 clears this pointer before the new order. */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Entity;
struct Character;
/* vtable 0x80316cf0 */
struct Entity {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void Trigger(Entity *by);       /* +0x18, called by 0x80066f40 */
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual ~Entity();                      /* +0x7c */
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void Reset();                   /* +0x94 */
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual Character *AsCharacter();       /* +0xb0, 0 for anything else */
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0();
    virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4(); virtual void vf8();
    virtual void vfc(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c(); virtual void v110();
    virtual void v114(); virtual void v118(); virtual void v11c();
    u16 target_id, uid;
    void *x8;
    Entity *parent;
    u16 set_control_id;
    u8 ent_flags;
};
/* vtable 0x8031b858 */
struct UpdateListEntity : Entity {
    virtual void Think();                  /* +0x120 */
    virtual void OnAdded();                   /* +0x124 */
    virtual void OnRemoved();                 /* +0x128 */
    UpdateListEntity *prev, *next;
    u8 active;
};
/* what a character is doing; vtable 0x80311d24 */
struct Order : Entity {
    char p14[0x20 - 0x14];
    Character *owner;
};
struct EntityManager {
    char p0[0xc];
    Entity **entity;
    u32 count;
};
struct Character : UpdateListEntity {
    char p20[0x2d0 - 0x20];
    Entity *carried_object;
};
extern "C" {
extern EntityManager D_8035b330;
u8 Entity_is_enabled(Entity *);       /* it and its parents are enabled */
void fn_80066840(Entity *);     /* adds it to the list of active ones */
void EntityManager_trigger(EntityManager *, int id, Entity *by);     /* triggers an entity */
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
    virtual void Trigger(Entity *by);
};
void Ent_KICKABLE::Trigger(Entity *by) {
    if (Entity_is_enabled(this) && state == 0) {
        Character *c;
        fn_80066840(this);
        EntityManager_trigger(&D_8035b330, x5c, this);
        if (by && (c = by->AsCharacter()) != 0 && c->carried_object) {
            Character_ClearUseObject(c);
            order->Reset();
            order->owner = c;
            Character_SetOrder(c, order, 1);
        } else {
            v150();
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, target_id, Shared_Entity, target_id) && AT(Entity, uid, Shared_Entity, uid) && AT(Entity, x8, Shared_Entity, x8) &&
    AT(Entity, parent, Shared_Entity, parent) && AT(Entity, set_control_id, Shared_Entity, set_control_id) && AT(Entity, ent_flags, Shared_Entity, ent_flags));
SAME_LAYOUT(Character, AT(Character, carried_object, Shared_Character, carried_object));

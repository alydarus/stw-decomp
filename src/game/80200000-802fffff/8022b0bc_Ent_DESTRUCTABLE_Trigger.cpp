/* 8022b0bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__16Ent_DESTRUCTABLEFP6Entity */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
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
struct EntityManager {
    char p0[0xc];
    EntityInterface **entity;
    u32 count;
};
extern "C" {
extern EntityManager D_8035b330;
u8 Entity_is_enabled(EntityInterface *);       /* it and its parents are enabled */
void Entity_set_enabled(EntityInterface *, int on);      /* Entity_set_enabled */
void EntityManager_trigger(EntityManager *, int id, EntityInterface *by);     /* triggers an entity */
void Entity_add_to_update_list(EntityInterface *);     /* adds it to the list of active ones */
}
/* vtable 0x8033acb8 */
struct Ent_DESTRUCTABLE : UpdateListEntity {
    char p20[0x34 - 0x20];
    u32 x34;
    char p38[0x6c - 0x38];
    int x6c;
    char p70[0x90 - 0x70];
    f32 timer, delay;
    char p98[4];
    Character *taker;
    virtual void Trigger(EntityInterface *by);
    void Destroy(Character *by);
};
/* the function 0x8022ae44, expanded here */
inline void Ent_DESTRUCTABLE::Destroy(Character *by) {
    x34 = 0;
    timer = 0.0f;
    Entity_set_enabled(this, 0);
    if (delay != 0.0f) EntityManager_trigger(&D_8035b330, x6c, this);
    if (!by) delay = 0.2f;
    Entity_add_to_update_list(this);
    Think();
}
void Ent_DESTRUCTABLE::Trigger(EntityInterface *by) {
    if (Entity_is_enabled(this) && x34) {
        Character *c = by ? (Character *)by->GetCharacter() : 0;
        taker = c;
        Destroy(c);
    }
}

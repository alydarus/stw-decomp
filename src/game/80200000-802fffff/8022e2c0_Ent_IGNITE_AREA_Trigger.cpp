/* 8022e2c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__15Ent_IGNITE_AREAFP6Entity */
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
/* what a character is doing; vtable 0x80311d24 */
struct Order : EntityInterface {
    char p14[0x20 - 0x14];
    Character *owner;
};
extern "C" {
void Character_SetOrder(Character *, Order *, u8);     /* gives it the order */
}
/* vtable 0x8033b798 */
struct Ent_IGNITE_AREA : UpdateListEntity {
    char p20[0x2c - 0x20];
    Order *order;
    Character *target;
    virtual void Trigger(EntityInterface *by);
};
void Ent_IGNITE_AREA::Trigger(EntityInterface *by) {
    if (by) {
        Character *c = (Character *)by->GetCharacter();
        if (c) {
            order->ResetState();
            order->owner = c;
            Character_SetOrder(c, order, 1);
            target = c;
        }
    }
}

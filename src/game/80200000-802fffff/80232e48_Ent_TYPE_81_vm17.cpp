/* 80232e48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__6ShrineFP6Entity */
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
/* vtable 0x8033bfac */
struct Ent_SHRINE : UpdateListEntity {
    char p20[0x4c - 0x20];
    Order *order;
    virtual void Trigger(EntityInterface *by);
};
void Ent_SHRINE::Trigger(EntityInterface *by) {
    Character *c = (Character *)by->GetCharacter();
    if (c && CanUse(c)) {
        order->ResetState();
        order->owner = c;
        Character_SetOrder(c, order, 1);
    }
}

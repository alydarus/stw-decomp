/* 802296dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__5ChestFP6Entity */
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
u8 Entity_is_enabled(EntityInterface *);       /* it and its parents are enabled */
void Character_SetOrder(Character *, Order *, u8);     /* gives it the order */
void Character_ClearUseObject(Character *);
}
/* vtable 0x8033a7a4 */
struct Ent_CHEST : UpdateListEntity {
    virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c(); virtual void v140();
    virtual void v144(); virtual void v148(); virtual void v14c(); virtual void v150(); virtual void v154(); virtual void v158();
    virtual void v15c(); virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c(); virtual void v170();
    virtual void v174(); virtual void v178(); virtual void v17c(); virtual void v180(); virtual void v184(); virtual void v188();
    virtual void v18c();
    char p20[0xf8 - 0x20];
    Order *order;
    int state;
    virtual void Trigger(EntityInterface *by);
};
extern "C" u8 Ent_CHEST_CanCloseAgain(Ent_CHEST *);     /* xb0 == 8 */
extern "C" void Ent_CHEST_StartClosing(Ent_CHEST *);
void Ent_CHEST::Trigger(EntityInterface *by) {
    if (!Entity_is_enabled(this)) return;
    if (state == 1) {
        Character *c;
        if (by && (c = (Character *)by->GetCharacter()) != 0) {
            if (!Ent_CHEST_CanCloseAgain(this)) Character_ClearUseObject(c);
            order->ResetState();
            order->owner = c;
            Character_SetOrder(c, order, 1);
        } else {
            v18c();
        }
    } else if (Ent_CHEST_CanCloseAgain(this) && state == 3) {
        Ent_CHEST_StartClosing(this);
    }
}

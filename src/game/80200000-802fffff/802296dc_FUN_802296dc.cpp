/* 802296dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__5ChestFP6Entity */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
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
    u16 x4, x6;
    void *x8;
    Entity *parent;
    u16 x10;
    u8 x12;
};
/* vtable 0x8031b858 */
struct UpdateListEntity : Entity {
    virtual void Update();                  /* +0x120 */
    virtual void Added();                   /* +0x124 */
    virtual void Removed();                 /* +0x128 */
    UpdateListEntity *prev, *next;
    u8 active;
};
/* what a character is doing; vtable 0x80311d24 */
struct Order : Entity {
    char p14[0x20 - 0x14];
    Character *owner;
};
extern "C" {
u8 Entity_is_enabled(Entity *);       /* it and its parents are enabled */
void Character_SetOrder(Character *, Order *, u8);     /* gives it the order */
void Character_ClearUseObject(Character *);
}
/* vtable 0x8033a7a4 */
struct Chest : UpdateListEntity {
    virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c(); virtual void v140();
    virtual void v144(); virtual void v148(); virtual void v14c(); virtual void v150(); virtual void v154(); virtual void v158();
    virtual void v15c(); virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c(); virtual void v170();
    virtual void v174(); virtual void v178(); virtual void v17c(); virtual void v180(); virtual void v184(); virtual void v188();
    virtual void v18c();
    char p20[0xf8 - 0x20];
    Order *order;
    int state;
    virtual void Trigger(Entity *by);
};
extern "C" u8 Ent_CHEST_CanCloseAgain(Chest *);     /* xb0 == 8 */
extern "C" void Ent_CHEST_StartClosing(Chest *);
void Chest::Trigger(Entity *by) {
    if (!Entity_is_enabled(this)) return;
    if (state == 1) {
        Character *c;
        if (by && (c = by->AsCharacter()) != 0) {
            if (!Ent_CHEST_CanCloseAgain(this)) Character_ClearUseObject(c);
            order->Reset();
            order->owner = c;
            Character_SetOrder(c, order, 1);
        } else {
            v18c();
        }
    } else if (Ent_CHEST_CanCloseAgain(this) && state == 3) {
        Ent_CHEST_StartClosing(this);
    }
}

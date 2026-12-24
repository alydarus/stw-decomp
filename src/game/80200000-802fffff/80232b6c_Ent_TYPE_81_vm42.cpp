/* 80232b6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Ent_SHRINEFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
struct EntityInterface;
struct Character;
/* vtable 0x80316cf0 */
struct EntityInterface {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void Trigger(EntityInterface *by);       /* +0x18, called by 0x80066f40 */
    virtual void v1c(); virtual void v20(); virtual void f_8002e568(); virtual void f_8002e56c(); virtual void v2c(); virtual void f_8002e5a0();
    virtual void v34(); virtual void f_8002e600(); virtual void v3c(); virtual void f_8002e660(); virtual void f_8002e690(); virtual void v48();
    virtual void v4c(); virtual void f_8002e720(); virtual void f_8002e750(); virtual void f_8002e780(); virtual void v5c(); virtual void f_8002e7e0();
    virtual void f_8002e810(); virtual void f_8002e840(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual ~EntityInterface() {                     /* +0x7c */
        x8 = 0;
        parent = 0;
    }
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
    EntityInterface *parent;
    u16 set_control_id;
    u8 ent_flags;
};
/* vtable 0x8031b858 */
struct UpdateListEntity : EntityInterface {
    virtual ~UpdateListEntity() {}
    virtual void Update() = 0;              /* +0x120, 0 in the table 0x8031b858 */

    virtual void Added_80066a40();          /* +0x124, empty */
    virtual void Removed();                 /* +0x128 */
    UpdateListEntity *prev, *next;
    u8 active;
};
/* what a character is doing; vtable 0x80311d24 */
struct Order : EntityInterface {
    virtual ~Order();
    char p14[0x20 - 0x14];
    Character *owner;
};
/* vtable 0x8033bfac */
struct Ent_SHRINE : UpdateListEntity {
    char p20[0x4c - 0x20];
    Order *order;
    virtual ~Ent_SHRINE();
    virtual void v10(); /* 0x80232c8c */ virtual void v14(); /* 0x80232e10 */
    virtual void Trigger(EntityInterface *by); /* 0x80232e48 */ virtual void v1c(); /* 0x802331e8 */
    virtual void v20(); /* 0x80233228 */
    virtual void v8c(); /* 0x80233610 */ virtual void v90(); /* 0x80233684 */ virtual void v98(); /* 0x8001e53c */
    virtual void va8(); /* 0x802338b4 */ virtual void vac(); /* 0x802338bc */ virtual void v108(); /* 0x802334e8 */
    virtual void Update(); /* 0x80232ed8 */ virtual void Removed(); /* 0x8023325c */

};
Ent_SHRINE::~Ent_SHRINE() {
    if (order) delete order;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, ent_flags, Shared_Entity, ent_flags));

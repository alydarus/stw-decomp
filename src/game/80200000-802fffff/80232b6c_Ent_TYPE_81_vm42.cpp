/* 80232b6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Ent_SHRINEFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
struct EntityInterface;
struct Character;
/* vtable 0x80316cf0 */
struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() {                     /* +0x7c */
        x8 = 0;
        parent = 0;
    }
#include "include/shared/entity_interface_slots.h"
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
    virtual void Start(); /* 0x80232c8c */ virtual void Stop(); /* 0x80232e10 */
    virtual void Trigger(EntityInterface *by); /* 0x80232e48 */ virtual void OnMasterEnable(); /* 0x802331e8 */
    virtual void OnMasterDisable(); /* 0x80233228 */
    virtual u8 *Load(u8 *); /* 0x80233610 */ virtual u8 *Save(u8 *, int *); /* 0x80233684 */ virtual V *GetPosition(); /* 0x8001e53c */
    virtual f32 GetYaw(); /* 0x802338b4 */ virtual f32 GetUseRadius(); /* 0x802338bc */ virtual u8 CanUse(void *); /* 0x802334e8 */
    virtual void Update(); /* 0x80232ed8 */ virtual void Removed(); /* 0x8023325c */

};
Ent_SHRINE::~Ent_SHRINE() {
    if (order) delete order;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, ent_flags, Shared_Entity, ent_flags));

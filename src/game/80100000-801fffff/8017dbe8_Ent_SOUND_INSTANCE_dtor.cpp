/* 8017dbe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Ent_SOUND_INSTANCEFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() { x8 = 0; parent = 0; }    /* 0x8003ae8c */
    u16 target_id, uid;
    int x8;
    EntityInterface *parent;
    u16 set_control_id;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858; can be switched on and off */
    EntityInterface *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~UpdateListEntity() {}    /* 0x8009a544 */
};
extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
struct Model {
    virtual ~Model();    /* the other virtual functions are left out */
};
struct Ent_SOUND_INSTANCE : UpdateListEntity {    /* vtable 0x8032E180 */
    Model *model;
    u8 x24a : 1, x24b : 1, x24c : 1, x24d : 5;
    virtual ~Ent_SOUND_INSTANCE();
    virtual void Start(); /* 0x8017dd68 */ virtual void Trigger(EntityInterface *who); /* 0x8017dd90 */
    virtual void OnMasterEnable(); /* 0x8017df9c */ virtual void OnMasterDisable(); /* 0x8017e04c */
    virtual void OnEnable(int); /* 0x8017e0fc */ virtual void OnDisable(int); /* 0x8017e1ac */
    virtual void minus(int who); /* 0x8017e25c */
};
Ent_SOUND_INSTANCE::~Ent_SOUND_INSTANCE() {
    if (model) {
        delete model;
        model = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_SOUND_INSTANCE, AT(Ent_SOUND_INSTANCE, prev, Shared_Ent_SOUND_INSTANCE, base.prev) && AT(Ent_SOUND_INSTANCE, next, Shared_Ent_SOUND_INSTANCE, base.next) &&
    AT(Ent_SOUND_INSTANCE, active, Shared_Ent_SOUND_INSTANCE, base.active) && AT(Ent_SOUND_INSTANCE, model, Shared_Ent_SOUND_INSTANCE, controller) &&
    AFTER(Ent_SOUND_INSTANCE, model, Shared_Ent_SOUND_INSTANCE, flags24));
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AFTER(EntityInterface, set_control_id, Shared_Entity, ent_flags));

/* 8017dbe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Ent_SOUND_INSTANCEFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void minus(EntityInterface *who); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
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
    virtual void f10(); /* 0x8017dd68 */ virtual void Trigger(EntityInterface *who); /* 0x8017dd90 */
    virtual void f1C(); /* 0x8017df9c */ virtual void f20(); /* 0x8017e04c */
    virtual void OnEnable(); /* 0x8017e0fc */ virtual void OnDisable(); /* 0x8017e1ac */
    virtual void minus(EntityInterface *who); /* 0x8017e25c */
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
